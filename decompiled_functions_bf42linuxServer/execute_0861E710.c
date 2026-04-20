// Original: execute
// Cleaned: execute
// Address: 0x0861E710


/* dice::bf::ai::EntryInfanteryMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryInfanteryMoveToObject::execute
          (EntryInfanteryMoveToObject *this,BotScript *param_1,Bot *param_2,bool *param_3,
          bool *param_4)

{
  PlayerInput *pPVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  AIObjectPhysical *this_00;
  Pos3 *pPVar6;
  float *pfVar7;
  float *pfVar8;
  undefined2 extraout_var;
  int iVar9;
  AIPlayer *this_01;
  Mat4 *pMVar10;
  Mat4 *pMVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  ushort uVar15;
  longdouble lVar16;
  longdouble lVar17;
  undefined8 uVar18;
  bool *pbVar19;
  int iVar20;
  float fVar21;
  Pos2 *pPVar22;
  IPIControlInfo *local_190;
  int local_18c;
  bool local_185;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/EntryInfanteryMoveToObject.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x49;
  local_164 = 0.0;
  local_160 = 0.0;
  local_16c = 0.0;
  local_168 = 0.0;
  local_174 = 0;
  local_170 = 0;
  local_17c = 0.0;
  local_178 = 0.0;
  cVar3 = (**(code **)**(undefined4 **)(param_1 + 0x4c))(*(undefined4 **)(param_1 + 0x4c),param_2);
  piVar14 = informationManager;
  if (cVar3 == '\0') {
    *param_4 = false;
    uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    iVar9 = *piVar14;
    if (((uVar5 & 0xffff) == 0) ||
       (iVar9 = iVar9 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar5 >> 0x10)) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = *(int **)(iVar9 + -8);
    }
    if (piVar14 != (int *)0x0) {
      local_18c = 0;
      if (piVar14 != (int *)0xffffffdc) {
        local_18c = piVar14[0xb];
      }
      if (local_18c != 0) {
        this_00 = (AIObjectPhysical *)
                  (**(code **)(*(int *)piVar14[8] + 0x98))((int *)piVar14[8],1,iVar9,iVar9);
        cVar3 = AIObjectPhysical::hasPhysicsEnabled(this_00);
        if (cVar3 == '\0') {
          iVar9 = (**(code **)(*piVar14 + 0x30))(piVar14);
          AIObjectPhysical::enablePhysics(this_00,iVar9);
        }
        uVar5 = *(uint *)(param_1 + 100) & 0xffff;
        if ((uVar5 == 0) ||
           (iVar9 = *informationManager + uVar5 * 8,
           (uint)*(ushort *)(iVar9 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = *(int **)(iVar9 + -8);
        }
        if (piVar13 != (int *)0x0) {
          pPVar22 = (Pos2 *)&local_164;
          pPVar6 = (Pos3 *)(**(code **)(*piVar14 + 0x1c))(piVar14,pPVar22,this_00,this_00);
          ref2::pos3ToPos2XZ(pPVar6,pPVar22);
          (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
          pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
          local_178 = pfVar7[1];
          local_17c = *pfVar7;
          if (*param_3 == false) {
            *param_4 = true;
            return 1;
          }
          pfVar7 = (float *)(**(code **)(*piVar14 + 0x1c))(piVar14);
          pfVar8 = (float *)(**(code **)(*piVar13 + 0x1c))(piVar13);
          local_14c = *pfVar8 - *pfVar7;
          local_148 = pfVar8[1] - pfVar7[1];
          local_154 = pfVar8[2] - pfVar7[2];
          local_184 = local_17c - local_164;
          local_180 = local_178 - local_160;
          fVar21 = local_184 * local_184;
          fVar2 = local_180 * local_180;
          local_16c = local_184;
          local_168 = local_180;
          local_15c = local_184;
          local_158 = local_180;
          local_144 = local_154;
          lVar16 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          lVar17 = (longdouble)SQRT(fVar2 + fVar21);
          uVar15 = (ushort)(lVar16 < lVar17) << 8 | (ushort)(NAN(lVar16) || NAN(lVar17)) << 10 |
                   (ushort)(lVar16 == lVar17) << 0xe;
          if ((char)(uVar15 >> 8) == '\0') {
            bVar4 = (bool)infanteryResetControls
                                    ((PlayerInput *)CONCAT22(extraout_var,uVar15),SUB41(param_2,0),
                                     SUB41(*(undefined4 *)(param_2 + 4),0),true);
            *param_3 = bVar4;
            *param_4 = false;
            return 1;
          }
          local_16c = (float)((longdouble)local_16c * ((longdouble)1 / lVar17));
          local_168 = (float)(((longdouble)1 / lVar17) * (longdouble)local_168);
          piVar13 = *(int **)(*(int *)(local_18c + 4) + 0x20);
          iVar9 = (**(code **)(*piVar13 + 0x98))(piVar13,2,local_18c,local_18c);
          fVar21 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
          local_190 = (IPIControlInfo *)0x0;
          if (piVar14 != (int *)0xffffffdc) {
            local_190 = (IPIControlInfo *)piVar14[0xe];
          }
          pPVar1 = *(PlayerInput **)(param_2 + 4);
          iVar20 = 0;
          local_15c = local_16c;
          iVar9 = 0;
          local_158 = 0.0;
          pbVar19 = &local_185;
          local_154 = local_168;
          this_01 = (AIPlayer *)(**(code **)(*(int *)param_2 + 0xb4))(param_2);
          pMVar10 = (Mat4 *)AIPlayer::getCameraTransformation(this_01);
          pMVar11 = (Mat4 *)(**(code **)(*piVar14 + 0x28))(piVar14,pMVar10,pMVar10);
          bVar4 = (bool)infanteryControlTowardsDirection
                                  ((Vec3 *)&local_15c,pPVar1,pMVar11,pMVar10,local_190,pbVar19,iVar9
                                   ,iVar20,fVar21);
          *param_3 = bVar4;
          if (bVar4 == false) {
            return 1;
          }
          lVar16 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          lVar17 = (longdouble)
                   (**(code **)(*IAIEnvironment::instance + 0x78))(IAIEnvironment::instance,param_2)
          ;
          iVar9 = *(int *)(param_1 + 0x14);
          uVar18 = (**(code **)(*piVar14 + 0x1c))(piVar14);
          lVar16 = (longdouble)
                   (**(code **)(*(int *)param_2 + 0xa0))
                             (param_2,(int)((ulonglong)uVar18 >> 0x20),(float)lVar17,(float)lVar16,
                              (int)uVar18);
          uVar12 = (**(code **)(iVar9 + 0x3c))(param_1 + 0x14,(float)lVar16);
          (**(code **)(*(int *)param_2 + 0x178))(param_2,uVar12);
          *(uint *)(param_1 + 0x60) = (uint)(local_185 != false);
          return 1;
        }
      }
    }
    *param_4 = true;
    *param_3 = false;
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  return 1;
}

