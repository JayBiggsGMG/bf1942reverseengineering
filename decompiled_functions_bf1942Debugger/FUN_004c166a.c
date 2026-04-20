/*
 * Program: BF1942_r.exe
 * Function: FUN_004c166a
 * Entry: 004c166a
 * Naming: address-based
 */


void FUN_004c166a(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004c15e9();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


