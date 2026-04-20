/*
 * Program: BF1942_r.exe
 * Function: FUN_00831b30
 * Entry: 00831b30
 * Naming: address-based
 */


void FUN_00831b30(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  return;
}


