/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0a90
 * Entry: 008b0a90
 * Naming: address-based
 */


void FUN_008b0a90(float *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  ushort uVar4;
  float10 fVar5;
  float fVar6;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar5 = (float10)thunk_FUN_00428c37();
  fVar5 = (float10)thunk_FUN_004273e3((float)fVar5);
  local_8 = (float)fVar5;
  pfVar3 = (float *)(**(code **)(**(int **)(in_ECX + 0x20) + 0x18))();
  local_1c = *pfVar3;
  local_18 = pfVar3[1];
  local_14 = pfVar3[2];
  fVar5 = (float10)(**(code **)(*DAT_00c54448 + 0x48))(&local_1c);
  fVar6 = local_1c;
  fVar5 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_1c,local_14,(float)fVar5);
  fVar5 = (float10)FUN_006038ce((float)((float10)local_18 - fVar5),fVar6);
  fVar6 = *param_1;
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  param_1 = (float *)(local_8 * 0.1);
  local_1c = fVar6 * 0.1 + local_1c;
  local_18 = local_18 + fVar1 * 0.1;
  local_14 = local_14 + fVar2 * 0.1;
  uVar4 = (ushort)((float)param_1 < local_8) << 8 |
          (ushort)(NAN((float)param_1) || NAN(local_8)) << 10;
  local_10 = (float)param_1;
  while (local_c = (float)fVar5, (POPCOUNT((char)(uVar4 >> 8)) & 1U) != 0) {
    pfVar3 = &local_1c;
    local_1c = fVar6 * 0.1 + local_1c;
    local_18 = local_18 + fVar1 * 0.1;
    local_14 = local_14 + fVar2 * 0.1;
    fVar5 = (float10)(**(code **)(*DAT_00c54448 + 0x48))(pfVar3);
    fVar5 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_1c,local_14,(float)fVar5);
    fVar5 = (float10)FUN_006038ce((float)((float10)local_18 - fVar5),pfVar3);
    fVar5 = (float10)FUN_006038ce(local_c,(float)fVar5);
    param_1 = (float *)((float)param_1 + local_10);
    uVar4 = (ushort)((float)param_1 < local_8) << 8 |
            (ushort)(NAN((float)param_1) || NAN(local_8)) << 10;
  }
  return;
}


