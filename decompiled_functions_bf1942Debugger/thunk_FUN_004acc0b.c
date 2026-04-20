/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004acc0b
 * Entry: 0040772a
 * Naming: address-based
 */


void thunk_FUN_004acc0b(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  thunk_FUN_0042fe2d(uVar1,param_1);
  return;
}


