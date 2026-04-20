/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7cbb
 * Entry: 006a7cbb
 * Naming: address-based
 */


void FUN_006a7cbb(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006a6d71();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


