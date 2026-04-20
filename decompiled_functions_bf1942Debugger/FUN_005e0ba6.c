/*
 * Program: BF1942_r.exe
 * Function: FUN_005e0ba6
 * Entry: 005e0ba6
 * Naming: address-based
 */


void FUN_005e0ba6(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int in_ECX;
  
  if (-1 < (int)param_2) {
    uVar1 = FUN_005de171();
    if (param_2 < uVar1) {
      *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1f0) + param_2 * 4) + 0x20) = param_1;
    }
  }
  return;
}


