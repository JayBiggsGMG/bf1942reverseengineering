/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8f8d
 * Entry: 008f8f8d
 * Naming: address-based
 */


void FUN_008f8f8d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  *(float *)(param_5 + 0x34) = *(float *)(param_6 + 0x18) * *(float *)(param_5 + 0x34);
  *(float *)(param_5 + 0x50) = *(float *)(param_6 + 0x18) * *(float *)(param_5 + 0x50);
  *(float *)(param_5 + 0x6c) = *(float *)(param_6 + 0x18) * *(float *)(param_5 + 0x6c);
  *(float *)(param_5 + 0x88) = *(float *)(param_6 + 0x18) * *(float *)(param_5 + 0x88);
  FUN_0090106e(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


