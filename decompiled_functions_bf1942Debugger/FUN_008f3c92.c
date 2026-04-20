/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3c92
 * Entry: 008f3c92
 * Naming: address-based
 */


void FUN_008f3c92(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008f3b5a();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


