/*
 * Program: BF1942_r.exe
 * Function: FUN_008c826f
 * Entry: 008c826f
 * Naming: address-based
 */


undefined1 FUN_008c826f(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *in_ECX;
  undefined1 uVar4;
  float fVar5;
  float10 fVar6;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  undefined1 local_44 [12];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_5;
  
  thunk_FUN_0047b1a5(0);
  local_24 = in_ECX[3];
  local_2c = local_24 * *param_1;
  local_28 = local_24 * param_1[1];
  local_24 = local_24 * param_1[2];
  local_c = *in_ECX;
  local_38 = local_c * local_2c;
  local_1c = local_28 * local_c;
  local_30 = local_24 * local_c;
  local_34 = local_1c + in_ECX[2];
  local_18 = local_30;
  pfVar3 = (float *)thunk_FUN_004919c3(local_44,1.0 - *in_ECX);
  fVar5 = local_2c - in_ECX[0x15];
  fVar1 = local_28 - in_ECX[0x16];
  local_20 = *pfVar3;
  fVar2 = local_24 - in_ECX[0x17];
  local_1c = pfVar3[1];
  local_18 = pfVar3[2];
  FUN_0075edf0((fVar1 * in_ECX[0x13] * -2.0 - fVar2 * in_ECX[0x14] * 2.0) -
               fVar5 * in_ECX[0x12] * 2.0,
               ((fVar5 * fVar5 + fVar1 * fVar1 + fVar2 * fVar2) -
               (local_20 * in_ECX[0x12] + local_1c * in_ECX[0x13] + local_18 * in_ECX[0x14])) * 2.0,
               (fVar5 * local_20 + local_1c * fVar1 + local_18 * fVar2) * 3.0,
               local_20 * local_20 + local_1c * local_1c + local_18 * local_18);
  FUN_0073767a(local_54);
  if ((local_50 == 0) || (fVar5 = (float)(local_4c - local_50 >> 2), local_14 = fVar5, fVar5 == 0.0)
     ) {
    uVar4 = 0;
  }
  else {
    local_10 = std::numeric_limits<float>::max();
    local_5 = 0;
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    for (local_c = 0.0; uVar4 = local_5, (uint)local_c < (uint)fVar5;
        local_c = (float)((int)local_c + 1)) {
      pfVar3 = (float *)(local_50 + (int)local_c * 4);
      if (0.0 <= *pfVar3) {
        FUN_008c7944(&local_20,param_1,*pfVar3);
        fVar1 = *pfVar3;
        local_38 = fVar1 * in_ECX[9];
        local_34 = fVar1 * in_ECX[10];
        local_2c = local_38 + in_ECX[6];
        local_28 = local_34 + in_ECX[7];
        local_24 = fVar1 * in_ECX[0xb] + in_ECX[8];
        thunk_FUN_0046e4f4(local_44,&local_2c);
        fVar6 = (float10)thunk_FUN_00428c37();
        if (fVar6 < (float10)local_10) {
          local_10 = (float)fVar6;
          *param_3 = *pfVar3;
          *param_2 = local_20;
          param_2[1] = local_1c;
          param_2[2] = local_18;
          local_5 = 1;
          fVar5 = local_14;
        }
      }
    }
  }
  thunk_FUN_0048214e();
  thunk_FUN_0048214e();
  return uVar4;
}


