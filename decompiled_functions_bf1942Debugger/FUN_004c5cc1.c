/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5cc1
 * Entry: 004c5cc1
 * Naming: address-based
 */


void FUN_004c5cc1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004c5c57();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


