/*
 * Program: BF1942_r.exe
 * Function: FUN_004935d3
 * Entry: 004935d3
 * Naming: address-based
 */


void FUN_004935d3(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_00493460();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


