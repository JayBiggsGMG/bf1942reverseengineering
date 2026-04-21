// Original: execute
// Cleaned: execute
// Address: 0x08621220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::EntryMouseTurretLookAt::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*,
   bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::EntryMouseTurretLookAt::execute
          (EntryMouseTurretLookAt *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  AIPlayer *pAVar7;
  Mat4 *pMVar8;
  IPIControlInfo *pIVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  PlayerInput *pPVar14;
  bool *pbVar15;
  float local_1d4;
  float local_1d0 [14];
  float local_198;
  float local_194;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIPlanInterpreter/EntryMouseTurretLookAt.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x43;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_1d0[0xb] = 0.0;
  local_1d0[0xc] = 0.0;
  local_1d0[9] = 0.0;
  local_1d0[10] = 0.0;
  local_1d0[7] = 0.0;
  local_1d0[8] = 0.0;
  local_1d0[5] = 0.0;
  local_1d0[6] = 0.0;
  local_1d0[3] = 0.0;
  local_1d0[4] = 0.0;
  local_1d0[1] = 0.0;
  local_1d0[2] = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  cVar4 = (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14),param_2);
  piVar3 = informationManager;
  if (cVar4 != '\0') {
    *param_4 = true;
    *param_3 = true;
    goto LAB_086212df;
  }
  *param_4 = false;
  uVar6 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  uVar5 = 0;
  if ((uVar6 & 0xffff) == 0) {
LAB_08621331:
    iVar10 = 0;
  }
  else {
    iVar10 = *piVar3 + (uVar6 & 0xffff) * 8;
    uVar5 = (uint)*(ushort *)(iVar10 + -2);
    if (uVar5 != uVar6 >> 0x10) goto LAB_08621331;
    iVar10 = *(int *)(iVar10 + -8);
  }
  if (iVar10 == 0) {
    *param_4 = true;
    param_4 = param_3;
  }
  else {
    (**(code **)(*(int *)param_1 + 0x1c))(local_1d0 + 0xd,param_1,param_3,uVar5);
    local_5c = local_1d0[0xd];
    local_58 = local_198;
    local_54 = local_194;
    if (*param_3 != false) {
      pIVar9 = (IPIControlInfo *)0x0;
      if (iVar10 != -0x24) {
        pIVar9 = *(IPIControlInfo **)(iVar10 + 0x38);
      }
      fVar13 = local_194 * local_194 + local_1d0[0xd] * local_1d0[0xd] + local_198 * local_198;
      if (_DAT_08665f9c <= ABS(fVar13 - 1.0)) {
        if (_DAT_08665f9c <= ABS(fVar13)) {
          local_54 = 1.0 / SQRT(fVar13);
          local_5c = local_1d0[0xd] * local_54;
          local_58 = local_198 * local_54;
          local_54 = local_54 * local_194;
        }
        else {
          local_5c = 0.0;
          local_58 = 0.0;
          local_54 = 0.0;
        }
      }
      *param_3 = true;
      pbVar15 = (bool *)0x0;
      pPVar14 = *(PlayerInput **)(param_2 + 4);
      fVar13 = *(float *)(param_1 + 0x18);
      pfVar12 = local_1d0;
      pfVar11 = &local_1d4;
      pAVar7 = (AIPlayer *)(**(code **)(*(int *)param_2 + 0xb4))(param_2,pfVar11);
      pMVar8 = (Mat4 *)AIPlayer::getCameraTransformation(pAVar7);
      mouseControlLookAtDirection
                ((Vec3 *)&local_5c,pMVar8,pfVar11,pfVar12,fVar13,pIVar9,pPVar14,pbVar15);
      *(float *)(param_1 + 0x1c) = local_1d0[0];
      pAVar7 = (AIPlayer *)(**(code **)(*(int *)param_2 + 0xb4))(param_2);
      iVar10 = AIPlayer::getCameraTransformation(pAVar7);
      uVar1 = *(undefined4 *)(iVar10 + 0x20);
      uVar2 = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar10 + 0x28);
      *(undefined4 *)(param_1 + 0x24) = uVar1;
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      return 1;
    }
  }
  *param_4 = false;
LAB_086212df:
  *(undefined4 *)(param_1 + 0x1c) = 0x40490fdb;
  return 1;
}

