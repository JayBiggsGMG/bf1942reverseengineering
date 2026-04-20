/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6b57
 * Entry: 005e6b57
 * Naming: address-based
 */


void FUN_005e6b57(int param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  float local_38 [3];
  float local_2c [3];
  float local_20 [3];
  float local_14 [4];
  
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = param_2[1];
  *(float *)(param_1 + 0x20) = param_2[2];
  *(float *)(param_1 + 0x24) = param_5;
  if (param_5 < param_4 == (param_5 == param_4)) {
    param_5 = param_5 * 0.5;
    fVar1 = param_3 * 0.5;
    uVar2 = FUN_005e6abb(param_1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    local_14[0] = *param_2 - param_3;
    local_14[1] = 0.0;
    local_14[2] = param_2[2] - param_3;
    FUN_005e6b57(uVar2,local_14,fVar1,param_4,param_5);
    uVar2 = FUN_005e6abb(param_1);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    local_20[0] = param_3 + *param_2;
    local_20[1] = 0.0;
    local_20[2] = param_2[2] - param_3;
    FUN_005e6b57(uVar2,local_20,fVar1,param_4,param_5);
    uVar2 = FUN_005e6abb(param_1);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    local_2c[0] = param_3 + *param_2;
    local_2c[1] = 0.0;
    local_2c[2] = param_3 + param_2[2];
    FUN_005e6b57(uVar2,local_2c,fVar1,param_4,param_5);
    uVar2 = FUN_005e6abb(param_1);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    local_38[0] = *param_2 - param_3;
    local_38[1] = 0.0;
    local_38[2] = param_3 + param_2[2];
    FUN_005e6b57(uVar2,local_38,fVar1,param_4,param_5);
  }
  return;
}


