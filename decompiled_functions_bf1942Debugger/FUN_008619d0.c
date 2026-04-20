/*
 * Program: BF1942_r.exe
 * Function: FUN_008619d0
 * Entry: 008619d0
 * Naming: address-based
 */


void FUN_008619d0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_008610f5(uVar1,param_1);
  return;
}


