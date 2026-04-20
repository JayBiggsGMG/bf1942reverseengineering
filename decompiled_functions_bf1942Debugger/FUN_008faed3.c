/*
 * Program: BF1942_r.exe
 * Function: FUN_008faed3
 * Entry: 008faed3
 * Naming: address-based
 */


void FUN_008faed3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int iVar1;
  int in_ECX;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    if (*(int *)(param_5 + 4) == 0) {
      *(undefined4 *)(param_5 + 0x18) = 0x3f800000;
      *(int *)(param_5 + 4) = iVar1;
      FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
      *(undefined4 *)(param_5 + 4) = 0;
      return;
    }
    FUN_008eae2e(param_5,iVar1,0x3f800000);
    param_5 = local_20;
    local_8 = 0x3f800000;
  }
  FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
  return;
}


