/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf0e0
 * Entry: 008cf0e0
 * Naming: address-based
 */


void FUN_008cf0e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008cdbea();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


