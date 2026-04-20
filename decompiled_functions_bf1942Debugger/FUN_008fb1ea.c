/*
 * Program: BF1942_r.exe
 * Function: FUN_008fb1ea
 * Entry: 008fb1ea
 * Naming: address-based
 */


void FUN_008fb1ea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int in_ECX;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  if (((*(int *)(in_ECX + 8) != 0) && (*(float *)(param_5 + 0xc) != 1.0)) &&
     (*(float *)(param_5 + 8) == -1.0)) {
    FUN_008eae2e(param_5,*(int *)(in_ECX + 8),0x3f800000);
    local_8 = *(undefined4 *)(param_5 + 0xc);
    param_5 = local_20;
  }
  FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
  return;
}


