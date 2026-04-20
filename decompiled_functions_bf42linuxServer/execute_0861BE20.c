// Original: execute
// Cleaned: execute
// Address: 0x0861BE20


/* dice::bf::ai::EntryBoatMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryBoatMoveToObject::execute
          (EntryBoatMoveToObject *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  AIObjectPhysical *this_00;
  Pos3 *pPVar7;
  float *pfVar8;
  float *pfVar9;
  undefined2 extraout_var;
  int iVar10;
  undefined4 extraout_ECX;
  undefined4 uVar11;
  undefined4 extraout_ECX_00;
  int *piVar12;
  ushort uVar13;
  longdouble lVar14;
  longdouble lVar15;
  Pos2 *pPVar16;
  int *local_188;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar6;
  *(char **)(codeCheckpointsStr + uVar6 * 4) = "AIPlanInterpreter/EntryBoatMoveToObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0x45;
  local_164 = 0.0;
  local_160 = 0.0;
  cVar4 = (**(code **)**(undefined4 **)(param_1 + 0x4c))(*(undefined4 **)(param_1 + 0x4c),param_2);
  piVar3 = informationManager;
  if (cVar4 == '\0') {
    *param_4 = false;
    uVar6 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar10 = *piVar3 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar10 + -2) != uVar6 >> 0x10)) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = *(int **)(iVar10 + -8);
    }
    if (((piVar12 == (int *)0x0) || (((uint)piVar12[4] >> 2 & 1) == 0)) || ((piVar12[4] & 1U) == 0))
    {
      *param_4 = true;
    }
    else {
      uVar6 = *(uint *)(param_1 + 100) & 0xffff;
      if ((uVar6 == 0) ||
         (iVar10 = *informationManager + uVar6 * 8,
         (uint)*(ushort *)(iVar10 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
        local_188 = (int *)0x0;
      }
      else {
        local_188 = *(int **)(iVar10 + -8);
      }
      if (local_188 == (int *)0x0) {
        *param_4 = true;
        *param_3 = true;
        return 1;
      }
      this_00 = (AIObjectPhysical *)
                (**(code **)(*(int *)piVar12[8] + 0x98))((int *)piVar12[8],1,piVar3,piVar3);
      cVar4 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      uVar11 = extraout_ECX;
      if (cVar4 == '\0') {
        iVar10 = (**(code **)(*piVar12 + 0x30))(piVar12);
        AIObjectPhysical::enablePhysics(this_00,iVar10);
        uVar11 = extraout_ECX_00;
      }
      pPVar16 = (Pos2 *)&local_164;
      pPVar7 = (Pos3 *)(**(code **)(*piVar12 + 0x1c))(piVar12,pPVar16,uVar11,uVar11);
      ref2::pos3ToPos2XZ(pPVar7,pPVar16);
      (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
      pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
      fVar1 = pfVar8[1];
      fVar2 = *pfVar8;
      if (*param_3 == false) goto LAB_0861bea9;
      pfVar8 = (float *)(**(code **)(*local_188 + 0x1c))(local_188);
      pfVar9 = (float *)(**(code **)(*piVar12 + 0x1c))(piVar12);
      local_15c = *pfVar9 - *pfVar8;
      local_158 = pfVar9[1] - pfVar8[1];
      local_154 = pfVar9[2] - pfVar8[2];
      pPVar16 = (Pos2 *)&local_164;
      local_14c = local_15c;
      local_148 = local_158;
      local_144 = local_154;
      pPVar7 = (Pos3 *)(**(code **)(*piVar12 + 0x1c))(piVar12);
      ref2::pos3ToPos2XZ(pPVar7,pPVar16);
      fVar2 = fVar2 - local_164;
      fVar1 = fVar1 - local_160;
      local_15c = fVar2;
      local_158 = fVar1;
      lVar14 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
      lVar15 = (longdouble)SQRT(fVar1 * fVar1 + fVar2 * fVar2);
      uVar13 = (ushort)(lVar14 < lVar15) << 8 | (ushort)(NAN(lVar14) || NAN(lVar15)) << 10 |
               (ushort)(lVar14 == lVar15) << 0xe;
      if ((char)(uVar13 >> 8) != '\0') {
        bVar5 = (bool)BoatControl::towardsDirection
                                ((BoatControl *)param_2,piVar12,
                                 (float)((longdouble)fVar2 * ((longdouble)1 / lVar15)),
                                 (float)(((longdouble)1 / lVar15) * (longdouble)fVar1),param_1,
                                 *(undefined4 *)(param_2 + 4),0x4e6e6b28,
                                 CONCAT22(extraout_var,uVar13));
        *param_3 = bVar5;
        return 1;
      }
      bVar5 = (bool)BoatControl::resetControls(param_2,true,false,false,param_4);
      *param_3 = bVar5;
      param_3 = param_4;
    }
    *param_3 = false;
  }
  else {
    *param_4 = true;
    param_4 = param_3;
LAB_0861bea9:
    *param_4 = true;
  }
  return 1;
}

