/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae528
 * Entry: 005ae528
 * Naming: address-based
 */


void FUN_005ae528(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005ae2ba();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


