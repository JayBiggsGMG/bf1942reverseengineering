/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPCConLookDeviation::evaluate
 * Entry: 006e8fd0
 * Naming: semantic
 */


/* dice::bf::ai::BAPCConLookDeviation::evaluate(dice::bf::ai::Bot*) */

uint __thiscall
dice::bf::ai::BAPCConLookDeviation::evaluate(BAPCConLookDeviation *this,Bot *param_1)

{
  int *piVar1;
  float fVar2;
  ulonglong uVar3;
  int iVar4;
  AIPlayer *pAVar5;
  uint uVar6;
  double dVar7;
  char local_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar4 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar4) = 0x3f;
  *(char **)(&codeCheckpointsStr + iVar4) = "BAPCConLookDeviation.cpp";
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar1 + 1))) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar1;
  }
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    (**(code **)(**(int **)(this + 0xc) + 0x1c))(&local_2c,*(int **)(this + 0xc),local_30);
    if (local_30[0] == '\0') {
      uVar6 = 0;
    }
    else if (this[0x10] == (BAPCConLookDeviation)0x0) {
      dVar7 = (double)_sqrt((double)(local_24 * local_24 + local_2c * local_2c + local_28 * local_28
                                    ));
      if (0.001 <= (float)dVar7) {
        fVar2 = 1.0 / (float)dVar7;
        local_2c = local_2c * fVar2;
        local_28 = local_28 * fVar2;
        local_24 = local_24 * fVar2;
        iVar4 = (**(code **)(*(int *)param_1 + 0xb4))(param_1);
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          pAVar5 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
          iVar4 = AIPlayer::getCameraTransformation(pAVar5);
          uVar6 = ((uint)(byte)((*(float *)(this + 8) <=
                                *(float *)(iVar4 + 0x28) * local_24 +
                                *(float *)(iVar4 + 0x20) * local_2c +
                                *(float *)(iVar4 + 0x24) * local_28) << 1) << 0x1c) >> 0x1d;
        }
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      local_28 = 0.0;
      dVar7 = (double)_sqrt((double)(local_24 * local_24 + local_2c * local_2c + 0.0));
      if (0.0001 <= (float)dVar7) {
        fVar2 = 1.0 / (float)dVar7;
        local_2c = local_2c * fVar2;
        local_28 = local_28 * fVar2;
        local_24 = local_24 * fVar2;
        iVar4 = (**(code **)(*(int *)param_1 + 0xb4))(param_1);
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          pAVar5 = (AIPlayer *)(**(code **)(*(int *)param_1 + 0xb4))(param_1);
          iVar4 = AIPlayer::getCameraTransformation(pAVar5);
          local_20 = *(float *)(iVar4 + 0x20);
          local_18 = *(float *)(iVar4 + 0x28);
          local_1c = 0.0;
          dVar7 = (double)_sqrt((double)(local_18 * local_18 + local_20 * local_20 + 0.0));
          if (0.0001 <= (float)dVar7) {
            fVar2 = 1.0 / (float)dVar7;
            uVar6 = ((uint)(byte)((*(float *)(this + 8) <=
                                  local_18 * fVar2 * local_24 +
                                  local_20 * fVar2 * local_2c + local_1c * fVar2 * local_28) << 1)
                    << 0x1c) >> 0x1d;
          }
          else {
            uVar6 = 0;
          }
        }
      }
      else {
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}


