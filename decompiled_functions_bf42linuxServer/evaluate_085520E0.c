// Original: evaluate
// Cleaned: evaluate
// Address: 0x085520E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPCConLookDeviation::evaluate(dice::bf::ai::Bot*) */

bool __thiscall
dice::bf::ai::BAPCConLookDeviation::evaluate(BAPCConLookDeviation *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  AIPlayer *pAVar7;
  char local_3d [17];
  float local_2c;
  float local_28;
  float local_24;
  
  piVar4 = informationManager;
  uVar5 = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  currentCheckpoint = uVar5;
  *(char **)(codeCheckpointsStr + uVar5 * 4) = "AIBotActionPlan/BAPCConLookDeviation.cpp";
  *(undefined4 *)(codeCheckpointsInt + uVar5 * 4) = 0x3b;
  uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar5 & 0xffff) == 0) ||
     (iVar6 = *piVar4 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar5 >> 0x10)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + -8);
  }
  if (iVar6 == 0) {
    return false;
  }
  (**(code **)(**(int **)(this + 0xc) + 0x1c))(&local_2c,*(undefined4 *)(this + 0xc),local_3d,iVar6)
  ;
  if (local_3d[0] != '\0') {
    if (this[0x10] == (BAPCConLookDeviation)0x0) {
      fVar1 = SQRT(local_24 * local_24 + local_2c * local_2c + local_28 * local_28);
      if (_DAT_08674608 <= fVar1) {
        fVar1 = _DAT_0866ebd4 / fVar1;
        local_2c = local_2c * fVar1;
        local_28 = local_28 * fVar1;
        local_24 = fVar1 * local_24;
        iVar6 = (**(code **)(*(int *)param_1 + 0xb4))(param_1);
        if (iVar6 == 0) {
          return false;
        }
        pAVar7 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
        iVar6 = AIPlayer::getCameraTransformation(pAVar7);
        fVar1 = local_28 * *(float *)(iVar6 + 0x24) + local_2c * *(float *)(iVar6 + 0x20);
        local_24 = local_24 * *(float *)(iVar6 + 0x28);
LAB_0855228e:
        return *(float *)(this + 8) <= local_24 + fVar1;
      }
    }
    else {
      fVar1 = SQRT(local_24 * local_24 + local_2c * local_2c + 0.0);
      if (_DAT_08679104 <= fVar1) {
        fVar1 = 1.0 / fVar1;
        local_2c = local_2c * fVar1;
        local_28 = fVar1 * 0.0;
        local_24 = fVar1 * local_24;
        iVar6 = (**(code **)(*(int *)param_1 + 0xb4))(param_1);
        if (iVar6 == 0) {
          return false;
        }
        pAVar7 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
        iVar6 = AIPlayer::getCameraTransformation(pAVar7);
        fVar1 = *(float *)(iVar6 + 0x20);
        fVar2 = *(float *)(iVar6 + 0x28);
        fVar3 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + 0.0);
        if (_DAT_08679104 <= fVar3) {
          fVar3 = _DAT_0866ebd4 / fVar3;
          local_24 = fVar3 * fVar2 * local_24;
          fVar1 = fVar1 * fVar3 * local_2c + fVar3 * 0.0 * local_28;
          goto LAB_0855228e;
        }
      }
    }
  }
  return false;
}

