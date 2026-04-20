/*
 * Program: BF1942_r.exe
 * Function: FUN_0085ce2c
 * Entry: 0085ce2c
 * Naming: address-based
 */


void FUN_0085ce2c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00bab08c;
  in_ECX[2] = *param_2;
  in_ECX[3] = param_2[1];
  in_ECX[4] = param_2[2];
  in_ECX[5] = param_3;
  return;
}


