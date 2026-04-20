/*
 * Program: BF1942_r.exe
 * Function: FUN_0087e39d
 * Entry: 0087e39d
 * Naming: address-based
 */


void FUN_0087e39d(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *in_ECX;
  
  *in_ECX = param_1;
  *(undefined4 *)(in_ECX + 2) = param_2;
  *(undefined4 *)(in_ECX + 4) = param_3;
  return;
}


