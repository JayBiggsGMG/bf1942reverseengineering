/*
 * Program: BF1942_r.exe
 * Function: FUN_005db846
 * Entry: 005db846
 * Naming: address-based
 */


void FUN_005db846(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005dab59();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


