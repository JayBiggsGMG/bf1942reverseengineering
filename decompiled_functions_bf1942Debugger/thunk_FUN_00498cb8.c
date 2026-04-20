/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00498cb8
 * Entry: 0040ba41
 * Naming: address-based
 */


void thunk_FUN_00498cb8(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_004987ed();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


