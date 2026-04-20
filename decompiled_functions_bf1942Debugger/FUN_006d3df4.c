/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3df4
 * Entry: 006d3df4
 * Naming: address-based
 */


void FUN_006d3df4(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}


