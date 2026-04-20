/*
 * Program: BF1942_r.exe
 * Function: FUN_008baf64
 * Entry: 008baf64
 * Naming: address-based
 */


void FUN_008baf64(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  ushort uVar3;
  float10 fVar4;
  float fVar5;
  float *pfVar6;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar4 = (float10)thunk_FUN_00428c37();
  fVar4 = (float10)thunk_FUN_004273e3((float)fVar4);
  local_8 = (float)fVar4;
  local_1c = *(float *)(in_ECX + 0x3c);
  local_18 = *(float *)(in_ECX + 0x40);
  local_14 = *(float *)(in_ECX + 0x44);
  fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x48))(&local_1c);
  fVar5 = local_1c;
  fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_1c,local_14,(float)fVar4);
  fVar4 = (float10)FUN_006038ce((float)((float10)local_18 - fVar4),fVar5);
  fVar5 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  param_1 = (float *)(local_8 * 0.16666667);
  local_1c = fVar5 * 0.16666667 + local_1c;
  local_18 = local_18 + fVar1 * 0.16666667;
  local_14 = local_14 + fVar2 * 0.16666667;
  uVar3 = (ushort)((float)param_1 < local_8) << 8 |
          (ushort)(NAN((float)param_1) || NAN(local_8)) << 10;
  local_10 = (float)param_1;
  while (local_c = (float)fVar4, (POPCOUNT((char)(uVar3 >> 8)) & 1U) != 0) {
    pfVar6 = &local_1c;
    local_1c = fVar5 * 0.16666667 + local_1c;
    local_18 = local_18 + fVar1 * 0.16666667;
    local_14 = local_14 + fVar2 * 0.16666667;
    fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x48))(pfVar6);
    fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_1c,local_14,(float)fVar4);
    fVar4 = (float10)FUN_006038ce((float)((float10)local_18 - fVar4),pfVar6);
    fVar4 = (float10)FUN_006038ce(local_c,(float)fVar4);
    param_1 = (float *)((float)param_1 + local_10);
    uVar3 = (ushort)((float)param_1 < local_8) << 8 |
            (ushort)(NAN((float)param_1) || NAN(local_8)) << 10;
  }
  return;
}


