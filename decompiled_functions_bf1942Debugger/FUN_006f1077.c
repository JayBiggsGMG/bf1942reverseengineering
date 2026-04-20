/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1077
 * Entry: 006f1077
 * Naming: address-based
 */


void FUN_006f1077(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_006f0abc();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


