/*
 * Program: BF1942_r.exe
 * Function: FUN_005ebc9c
 * Entry: 005ebc9c
 * Naming: address-based
 */


void FUN_005ebc9c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005eb8da();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


