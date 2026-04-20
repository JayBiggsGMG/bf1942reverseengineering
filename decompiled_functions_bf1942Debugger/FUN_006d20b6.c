/*
 * Program: BF1942_r.exe
 * Function: FUN_006d20b6
 * Entry: 006d20b6
 * Naming: address-based
 */


void FUN_006d20b6(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  FUN_006d1d11(param_1 + 3);
  return;
}


