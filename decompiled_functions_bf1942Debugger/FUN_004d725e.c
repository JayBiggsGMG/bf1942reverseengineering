/*
 * Program: BF1942_r.exe
 * Function: FUN_004d725e
 * Entry: 004d725e
 * Naming: address-based
 */


void FUN_004d725e(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004d6035();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


