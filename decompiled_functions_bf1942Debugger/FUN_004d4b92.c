/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4b92
 * Entry: 004d4b92
 * Naming: address-based
 */


void FUN_004d4b92(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004d4960();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


