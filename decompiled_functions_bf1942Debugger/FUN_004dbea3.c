/*
 * Program: BF1942_r.exe
 * Function: FUN_004dbea3
 * Entry: 004dbea3
 * Naming: address-based
 */


void FUN_004dbea3(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *in_ECX - *param_1;
  in_ECX[1] = in_ECX[1] - param_1[1];
  in_ECX[2] = in_ECX[2] - param_1[2];
  return;
}


