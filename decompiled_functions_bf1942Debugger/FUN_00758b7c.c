/*
 * Program: BF1942_r.exe
 * Function: FUN_00758b7c
 * Entry: 00758b7c
 * Naming: address-based
 */


uint FUN_00758b7c(undefined4 param_1,int param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_ECX;
  float local_40;
  float local_3c;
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
  float local_8;
  
  local_1c = *param_3;
  local_18 = param_3[1];
  local_14 = param_3[2];
  local_10 = local_1c + *param_4;
  local_c = local_18 + param_4[1];
  local_8 = local_14 + param_4[2];
  local_28 = *(float *)(in_ECX + 200) * *param_4;
  local_3c = 1.0 / *(float *)(in_ECX + 0xc0);
  local_24 = local_3c * param_4[1];
  local_20 = *(float *)(in_ECX + 200) * param_4[2];
  local_34 = local_10 * *(float *)(in_ECX + 200);
  local_30 = local_c * local_3c;
  local_2c = local_8 * *(float *)(in_ECX + 200);
  local_40 = local_1c * *(float *)(in_ECX + 200);
  local_3c = local_3c * local_18;
  local_38 = local_14 * *(float *)(in_ECX + 200);
  uVar2 = (**(code **)(*DAT_00c5444c + 0x10))(&local_40,&local_34,&local_28,param_6);
  if ((char)uVar2 != '\0') {
    *param_6 = *param_6 * *(float *)(in_ECX + 0xc4);
    param_6[1] = *(float *)(in_ECX + 0xc0) * param_6[1];
    param_6[2] = *(float *)(in_ECX + 0xc4) * param_6[2];
    (**(code **)(*(int *)(in_ECX + -8) + 0x50))(*param_6,param_6[2],param_5);
    fVar1 = ((local_8 - param_6[2]) - *(float *)(param_2 + 0x38)) * param_5[2] +
            ((local_10 - *param_6) - *(float *)(param_2 + 0x30)) * *param_5 +
            ((local_c - param_6[1]) - *(float *)(param_2 + 0x34)) * param_5[1];
    *param_9 = fVar1;
    *param_8 = fVar1;
    fVar1 = param_4[1] * param_5[1] + param_5[2] * param_4[2] + *param_5 * *param_4;
    *param_7 = fVar1;
    uVar3 = (undefined2)((uint)param_7 >> 0x10);
    uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < -1e-05) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == -1e-05) << 0xe);
    if (fVar1 < -1e-05) {
      fVar1 = *param_9;
      uVar2 = CONCAT22(uVar3,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}


