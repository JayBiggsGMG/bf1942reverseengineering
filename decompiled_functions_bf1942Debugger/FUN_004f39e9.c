/*
 * Program: BF1942_r.exe
 * Function: FUN_004f39e9
 * Entry: 004f39e9
 * Naming: address-based
 */


void FUN_004f39e9(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004f18cf();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


