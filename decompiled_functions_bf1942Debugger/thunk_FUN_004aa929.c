/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004aa929
 * Entry: 00408f7b
 * Naming: address-based
 */


void thunk_FUN_004aa929(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4
                       )

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = *param_4;
  in_ECX[4] = param_4[1];
  in_ECX[5] = param_4[2];
  in_ECX[6] = param_4[3];
  return;
}


