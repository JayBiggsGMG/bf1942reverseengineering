/*
 * Program: BF1942_r.exe
 * Function: FUN_005e688e
 * Entry: 005e688e
 * Naming: address-based
 */


void FUN_005e688e(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_005e674d(uVar1,param_1);
  return;
}


