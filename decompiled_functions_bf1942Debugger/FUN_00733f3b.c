/*
 * Program: BF1942_r.exe
 * Function: FUN_00733f3b
 * Entry: 00733f3b
 * Naming: address-based
 */


void FUN_00733f3b(undefined8 *param_1)

{
  undefined8 *in_ECX;
  
  in_ECX[3] = param_1[3];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}


