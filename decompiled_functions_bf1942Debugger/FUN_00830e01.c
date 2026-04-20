/*
 * Program: BF1942_r.exe
 * Function: FUN_00830e01
 * Entry: 00830e01
 * Naming: address-based
 */


void FUN_00830e01(undefined1 param_1,int param_2)

{
  int in_ECX;
  
  *(undefined1 *)(param_2 + 0xe7 + in_ECX) = param_1;
  return;
}


