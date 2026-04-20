/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a9239
 * Entry: 00403738
 * Naming: address-based
 */


void thunk_FUN_004a9239(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = *param_2;
  in_ECX[3] = param_2[1];
  in_ECX[4] = param_3;
  return;
}


