/*
 * Program: BF1942_r.exe
 * Function: FUN_008ceac4
 * Entry: 008ceac4
 * Naming: address-based
 */


void FUN_008ceac4(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008cd2d3();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


