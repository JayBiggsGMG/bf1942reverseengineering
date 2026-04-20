/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7236
 * Entry: 004d7236
 * Naming: address-based
 */


void FUN_004d7236(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004d5ffb();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


