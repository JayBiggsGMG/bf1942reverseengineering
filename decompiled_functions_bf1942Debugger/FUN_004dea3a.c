/*
 * Program: BF1942_r.exe
 * Function: FUN_004dea3a
 * Entry: 004dea3a
 * Naming: address-based
 */


void FUN_004dea3a(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004db6f1();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


