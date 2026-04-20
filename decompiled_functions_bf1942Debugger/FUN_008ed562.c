/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed562
 * Entry: 008ed562
 * Naming: address-based
 */


void FUN_008ed562(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_008ed4d5(uVar1,param_1);
  return;
}


