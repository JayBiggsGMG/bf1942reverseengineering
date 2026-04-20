/*
 * Program: BF1942_r.exe
 * Function: FUN_0082d1b4
 * Entry: 0082d1b4
 * Naming: address-based
 */


void FUN_0082d1b4(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_0082cbc3(uVar1,param_1);
  return;
}


