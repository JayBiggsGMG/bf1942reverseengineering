/*
 * Program: BF1942_r.exe
 * Function: FUN_006fa698
 * Entry: 006fa698
 * Naming: address-based
 */


void FUN_006fa698(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006f9310();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


