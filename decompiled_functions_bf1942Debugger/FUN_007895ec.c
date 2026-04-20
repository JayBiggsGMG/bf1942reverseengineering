/*
 * Program: BF1942_r.exe
 * Function: FUN_007895ec
 * Entry: 007895ec
 * Naming: address-based
 */


void FUN_007895ec(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00788a1b();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


