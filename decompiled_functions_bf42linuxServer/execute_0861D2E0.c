// Original: execute
// Cleaned: execute
// Address: 0x0861D2E0


/* dice::bf::ai::EntryInfanteryMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryInfanteryMoveTo::execute
          (EntryInfanteryMoveTo *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  PlayerInput *pPVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *puVar6;
  AIObjectPhysical *this_00;
  Pos3 *pPVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  undefined2 extraout_var;
  AIPlayer *this_01;
  Mat4 *pMVar11;
  Mat4 *pMVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  bool extraout_DL;
  int *piVar13;
  ushort uVar14;
  longdouble lVar15;
  longdouble lVar16;
  undefined8 uVar17;
  bool *pbVar18;
  int iVar19;
  float fVar20;
  Pos2 *pPVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  IPIControlInfo *local_1a0;
  int local_19c;
  bool local_195;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/EntryInfanteryMoveTo.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x4f;
  local_174 = 0.0;
  local_170 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_184 = 0;
  local_180 = 0;
  local_18c = 0.0;
  local_188 = 0.0;
  puVar6 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar3 = (**(code **)*puVar6)(puVar6,param_2);
  piVar8 = informationManager;
  if (cVar3 == '\0') {
    *param_4 = false;
    uVar5 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar5 & 0xffff) == 0) ||
       (iVar9 = *piVar8 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar5 >> 0x10)) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = *(int **)(iVar9 + -8);
    }
    if (piVar13 != (int *)0x0) {
      local_19c = 0;
      if (piVar13 != (int *)0xffffffdc) {
        local_19c = piVar13[0xb];
      }
      if (local_19c != 0) {
        this_00 = (AIObjectPhysical *)
                  (**(code **)(*(int *)piVar13[8] + 0x98))((int *)piVar13[8],1,piVar8,piVar8);
        cVar3 = AIObjectPhysical::hasPhysicsEnabled(this_00);
        uVar22 = extraout_ECX;
        if (cVar3 == '\0') {
          iVar9 = (**(code **)(*piVar13 + 0x30))(piVar13);
          AIObjectPhysical::enablePhysics(this_00,iVar9);
          uVar22 = extraout_ECX_00;
        }
        pPVar21 = (Pos2 *)&local_174;
        pPVar7 = (Pos3 *)(**(code **)(*piVar13 + 0x1c))(piVar13,pPVar21,uVar22,uVar22);
        ref2::pos3ToPos2XZ(pPVar7,pPVar21);
        piVar8 = (int *)(**(code **)(*(int *)piVar13[8] + 0x10))((int *)piVar13[8]);
        iVar9 = (**(code **)(*piVar8 + 0x40))(piVar8);
        local_15c = *(undefined4 *)(iVar9 + 0x30);
        local_158 = *(undefined4 *)(iVar9 + 0x34);
        local_154 = *(undefined4 *)(iVar9 + 0x38);
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0);
        pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        local_188 = pfVar10[1];
        local_18c = *pfVar10;
        if (*param_3 != false) {
          local_194 = local_18c - local_174;
          local_190 = local_188 - local_170;
          fVar20 = local_194 * local_194;
          fVar2 = local_190 * local_190;
          local_17c = local_194;
          local_178 = local_190;
          local_16c = local_194;
          local_168 = local_190;
          lVar15 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          lVar16 = (longdouble)SQRT(fVar2 + fVar20);
          uVar14 = (ushort)(lVar15 < lVar16) << 8 | (ushort)(NAN(lVar15) || NAN(lVar16)) << 10 |
                   (ushort)(lVar15 == lVar16) << 0xe;
          if ((char)(uVar14 >> 8) == '\0') {
            uVar24 = 0;
            uVar23 = 0;
            uVar22 = 1;
            bVar4 = (bool)infanteryResetControls
                                    ((PlayerInput *)CONCAT22(extraout_var,uVar14),extraout_DL,
                                     SUB41(*(undefined4 *)(param_2 + 4),0),true);
            *param_3 = bVar4;
            bVar4 = (bool)(**(code **)(*(int *)param_2 + 0x118))(param_2,uVar22,uVar23,uVar24);
            *param_4 = bVar4;
            return 1;
          }
          local_17c = (float)((longdouble)local_17c * ((longdouble)1 / lVar16));
          local_178 = (float)(((longdouble)1 / lVar16) * (longdouble)local_178);
          piVar8 = *(int **)(*(int *)(local_19c + 4) + 0x20);
          iVar9 = (**(code **)(*piVar8 + 0x98))(piVar8,2,local_19c,local_19c);
          fVar20 = *(float *)(*(int *)(iVar9 + 0x14) + 8);
          local_1a0 = (IPIControlInfo *)0x0;
          if (piVar13 != (int *)0xffffffdc) {
            local_1a0 = (IPIControlInfo *)piVar13[0xe];
          }
          pPVar1 = *(PlayerInput **)(param_2 + 4);
          local_16c = local_17c;
          iVar19 = 0;
          iVar9 = 0;
          local_168 = 0.0;
          pbVar18 = &local_195;
          local_164 = local_178;
          this_01 = (AIPlayer *)(**(code **)(*(int *)param_2 + 0xb4))(param_2);
          pMVar11 = (Mat4 *)AIPlayer::getCameraTransformation(this_01);
          pMVar12 = (Mat4 *)(**(code **)(*piVar13 + 0x28))(piVar13,pMVar11,pMVar11);
          bVar4 = (bool)infanteryControlTowardsDirection
                                  ((Vec3 *)&local_16c,pPVar1,pMVar12,pMVar11,local_1a0,pbVar18,iVar9
                                   ,iVar19,fVar20);
          *param_3 = bVar4;
          if (bVar4 == false) {
            return 1;
          }
          lVar15 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          lVar16 = (longdouble)
                   (**(code **)(*IAIEnvironment::instance + 0x78))(IAIEnvironment::instance,param_2)
          ;
          iVar9 = *(int *)(param_1 + 0x14);
          uVar17 = (**(code **)(*piVar13 + 0x1c))(piVar13);
          lVar15 = (longdouble)
                   (**(code **)(*(int *)param_2 + 0xa0))
                             (param_2,(int)((ulonglong)uVar17 >> 0x20),(float)lVar16,(float)lVar15,
                              (int)uVar17);
          uVar22 = (**(code **)(iVar9 + 0x3c))(param_1 + 0x14,(float)lVar15);
          (**(code **)(*(int *)param_2 + 0x178))(param_2,uVar22);
          *(uint *)(param_1 + 0x60) = (uint)(local_195 != false);
          return 1;
        }
        goto LAB_0861d36e;
      }
    }
    *param_4 = true;
    *param_3 = false;
  }
  else {
    *param_4 = true;
    param_4 = param_3;
LAB_0861d36e:
    *param_4 = true;
  }
  return 1;
}

