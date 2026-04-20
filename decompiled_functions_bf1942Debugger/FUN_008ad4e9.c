/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad4e9
 * Entry: 008ad4e9
 * Naming: address-based
 */


void FUN_008ad4e9(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008ad499();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


