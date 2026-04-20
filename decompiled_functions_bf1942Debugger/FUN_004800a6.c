/*
 * Program: BF1942_r.exe
 * Function: FUN_004800a6
 * Entry: 004800a6
 * Naming: address-based
 */


void FUN_004800a6(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_0047b2d7();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


