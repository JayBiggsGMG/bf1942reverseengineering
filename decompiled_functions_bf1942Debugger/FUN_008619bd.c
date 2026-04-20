/*
 * Program: BF1942_r.exe
 * Function: FUN_008619bd
 * Entry: 008619bd
 * Naming: address-based
 */


void FUN_008619bd(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00860c57();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


