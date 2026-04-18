// Function: FUN_0056af40
// Address: 0056af40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056af40(int param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  float local_30 [3];
  float local_24 [3];
  float local_18 [3];
  float local_c [3];
  
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = param_2[1];
  *(float *)(param_1 + 0x20) = param_2[2];
  *(float *)(param_1 + 0x24) = param_5;
  if (param_5 < param_4 == (param_5 == param_4)) {
    param_5 = param_5 * _DAT_008c4220;
    fVar1 = param_3 * _DAT_008c4220;
    uVar2 = FUN_0056ae80(param_1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    local_30[0] = *param_2 - param_3;
    local_30[2] = param_2[2] - param_3;
    local_30[1] = 0.0;
    FUN_0056af40(uVar2,local_30,fVar1,param_4,param_5);
    uVar2 = FUN_0056ae80(param_1);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    local_24[0] = param_3 + *param_2;
    local_24[2] = param_2[2] - param_3;
    local_24[1] = 0.0;
    FUN_0056af40(uVar2,local_24,fVar1,param_4,param_5);
    uVar2 = FUN_0056ae80(param_1);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    local_18[0] = param_3 + *param_2;
    local_18[2] = param_3 + param_2[2];
    local_18[1] = 0.0;
    FUN_0056af40(uVar2,local_18,fVar1,param_4,param_5);
    uVar2 = FUN_0056ae80(param_1);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    local_c[0] = *param_2 - param_3;
    local_c[2] = param_3 + param_2[2];
    local_c[1] = 0.0;
    FUN_0056af40(uVar2,local_c,fVar1,param_4,param_5);
  }
  return;
}


