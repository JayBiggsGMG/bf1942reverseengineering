/*
 * Program: BF1942_r.exe
 * Function: FUN_00512fb4
 * Entry: 00512fb4
 * Naming: address-based
 */


void FUN_00512fb4(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0050e34c();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


