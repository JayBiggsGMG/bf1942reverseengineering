/*
 * Program: BF1942_r.exe
 * Function: FUN_007674a8
 * Entry: 007674a8
 * Naming: address-based
 */


void FUN_007674a8(undefined8 *param_1)

{
  undefined8 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}


