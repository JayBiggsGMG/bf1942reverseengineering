/*
 * Program: BF1942_r.exe
 * Function: FUN_0087f101
 * Entry: 0087f101
 * Naming: address-based
 */


void FUN_0087f101(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_3;
  in_ECX[1] = param_4;
  in_ECX[2] = param_2;
  *(undefined2 *)(in_ECX + 3) = param_1;
  return;
}


