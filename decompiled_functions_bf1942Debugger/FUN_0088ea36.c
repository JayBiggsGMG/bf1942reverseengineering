/*
 * Program: BF1942_r.exe
 * Function: FUN_0088ea36
 * Entry: 0088ea36
 * Naming: address-based
 */


void FUN_0088ea36(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[4] = param_1[4];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}


