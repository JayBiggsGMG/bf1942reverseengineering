/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab7fe
 * Entry: 008ab7fe
 * Naming: address-based
 */


void FUN_008ab7fe(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}


