// Original: execute
// Cleaned: execute
// Address: 0x0861ADD0


/* dice::bf::ai::EntryBoatMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryBoatMoveTo::execute
          (EntryBoatMoveTo *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *puVar6;
  AIObjectPhysical *this_00;
  float *pfVar7;
  Pos3 *pPVar8;
  undefined2 extraout_var;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 uVar10;
  undefined4 extraout_ECX_00;
  int *piVar11;
  ushort uVar12;
  longdouble lVar13;
  longdouble lVar14;
  Pos2 *pPVar15;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/EntryBoatMoveTo.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x49;
  local_164 = 0.0;
  local_160 = 0.0;
  puVar6 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar3 = (**(code **)*puVar6)(puVar6,param_2);
  if (cVar3 == '\0') {
    *param_4 = false;
    piVar11 = informationManager;
    uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar9 = *piVar11 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar5 >> 0x10)) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = *(int **)(iVar9 + -8);
    }
    if (((piVar11 == (int *)0x0) || (((uint)piVar11[4] >> 2 & 1) == 0)) ||
       (uVar5 = piVar11[4] & 1, uVar5 == 0)) {
      *param_4 = true;
      *param_3 = false;
    }
    else {
      this_00 = (AIObjectPhysical *)
                (**(code **)(*(int *)piVar11[8] + 0x98))((int *)piVar11[8],1,uVar5,uVar5);
      cVar3 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      uVar10 = extraout_ECX;
      if (cVar3 == '\0') {
        iVar9 = (**(code **)(*piVar11 + 0x30))(piVar11);
        AIObjectPhysical::enablePhysics(this_00,iVar9);
        uVar10 = extraout_ECX_00;
      }
      if ((((uint)piVar11[4] >> 2 & 1) == 0) || ((piVar11[4] & 0x20U) == 0)) {
        *param_4 = true;
        *param_3 = false;
      }
      else {
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0,uVar10);
        pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        fVar1 = pfVar7[1];
        fVar2 = *pfVar7;
        if (*param_3 == false) {
          *param_4 = true;
        }
        else {
          pPVar15 = (Pos2 *)&local_164;
          pPVar8 = (Pos3 *)(**(code **)(*piVar11 + 0x1c))(piVar11,pPVar15,param_3,param_3);
          ref2::pos3ToPos2XZ(pPVar8,pPVar15);
          fVar2 = fVar2 - local_164;
          fVar1 = fVar1 - local_160;
          local_15c = fVar2;
          local_158 = fVar1;
          lVar13 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          lVar14 = (longdouble)SQRT(fVar1 * fVar1 + fVar2 * fVar2);
          uVar12 = (ushort)(lVar13 < lVar14) << 8 | (ushort)(NAN(lVar13) || NAN(lVar14)) << 10 |
                   (ushort)(lVar13 == lVar14) << 0xe;
          if ((char)(uVar12 >> 8) == '\0') {
            bVar4 = (bool)BoatControl::resetControls(param_2,true,false,false,param_4);
            *param_3 = bVar4;
            if (*param_4 != false) {
              bVar4 = (bool)(**(code **)(*(int *)param_2 + 0x118))(param_2);
              *param_4 = bVar4;
            }
          }
          else {
            bVar4 = (bool)BoatControl::towardsDirection
                                    ((BoatControl *)param_2,piVar11,
                                     (float)((longdouble)fVar2 * ((longdouble)1 / lVar14)),
                                     (float)(((longdouble)1 / lVar14) * (longdouble)fVar1),param_1,
                                     *(undefined4 *)(param_2 + 4),0x4e6e6b28,
                                     CONCAT22(extraout_var,uVar12));
            *param_3 = bVar4;
          }
        }
      }
    }
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  return 1;
}

