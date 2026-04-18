// Function: FUN_0056cf00
// Address: 0056cf00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0056cf00(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_10;
  float local_c;
  
  fVar1 = *(float *)(param_1 + 0x10) - (float)param_2[3];
  fVar3 = *(float *)(param_1 + 0x14) - (float)param_2[4];
  fVar4 = *(float *)(param_1 + 0x18) - (float)param_2[5];
  fVar2 = (float)param_2[6] + *(float *)(param_1 + 0x4c);
  if (fVar2 * fVar2 < fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3) {
    return;
  }
  do {
    fVar1 = (float)param_2[6] * (float)param_2[6];
    local_30 = (float)param_2[3] - *(float *)(param_1 + 0x1c);
    fVar2 = (float)param_2[4] - *(float *)(param_1 + 0x20);
    local_28 = (float)param_2[5] - *(float *)(param_1 + 0x24);
    if ((fVar1 <= local_30 * local_30 + fVar2 * fVar2 + local_28 * local_28) &&
       (fVar3 = (float)param_2[3] - *(float *)(param_1 + 0x28),
       fVar5 = (float)param_2[4] - *(float *)(param_1 + 0x2c),
       fVar4 = (float)param_2[5] - *(float *)(param_1 + 0x30),
       fVar1 <= fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4)) {
      fVar3 = local_30 * *(float *)(param_1 + 0x34) +
              fVar2 * *(float *)(param_1 + 0x38) + local_28 * *(float *)(param_1 + 0x3c);
      if (fVar3 < _DAT_008c41ac) {
        return;
      }
      local_10 = fVar3 * *(float *)(param_1 + 0x48);
      local_c = fVar3 * *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x1c);
      local_24 = local_c - (float)param_2[3];
      local_20 = (fVar3 * *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x20)) -
                 (float)param_2[4];
      fVar3 = (local_10 + *(float *)(param_1 + 0x24)) - (float)param_2[5];
      if (fVar1 < local_24 * local_24 + local_20 * local_20 + fVar3 * fVar3) {
        return;
      }
    }
    if (*param_2 == 0) {
      local_2c = (float)param_2[7];
      local_30 = local_30 * *(float *)(param_1 + 0x34) +
                 fVar2 * *(float *)(param_1 + 0x38) + local_28 * *(float *)(param_1 + 0x3c);
      FUN_00748810(&local_30);
      return;
    }
    local_2c = fVar2;
    FUN_0056cf00(*param_2);
    param_2 = (int *)param_2[1];
    fVar1 = *(float *)(param_1 + 0x10) - (float)param_2[3];
    fVar3 = *(float *)(param_1 + 0x14) - (float)param_2[4];
    fVar4 = *(float *)(param_1 + 0x18) - (float)param_2[5];
    fVar2 = (float)param_2[6] + *(float *)(param_1 + 0x4c);
  } while (fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3 <= fVar2 * fVar2);
  return;
}


