/*
 * Program: BF1942_r.exe
 * Function: FUN_004dea4d
 * Entry: 004dea4d
 * Naming: address-based
 */


void FUN_004dea4d(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_004db79b();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


