/*
 * Program: BF1942_r.exe
 * Function: FUN_00524d07
 * Entry: 00524d07
 * Naming: address-based
 */


void FUN_00524d07(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0052466d();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


