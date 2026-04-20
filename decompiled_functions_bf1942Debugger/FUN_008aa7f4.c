/*
 * Program: BF1942_r.exe
 * Function: FUN_008aa7f4
 * Entry: 008aa7f4
 * Naming: address-based
 */


void FUN_008aa7f4(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008aa5b9();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


