/*
 * Program: BF1942_r.exe
 * Function: FUN_00631044
 * Entry: 00631044
 * Naming: address-based
 */


void FUN_00631044(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}


