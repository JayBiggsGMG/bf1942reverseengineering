/*
 * Program: BF1942_r.exe
 * Function: FUN_005ebcc4
 * Entry: 005ebcc4
 * Naming: address-based
 */


void FUN_005ebcc4(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005eb8f2();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


