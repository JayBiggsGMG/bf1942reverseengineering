/*
 * Program: BF1942_r.exe
 * Function: FUN_006330b1
 * Entry: 006330b1
 * Naming: address-based
 */


void FUN_006330b1(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1 * *in_ECX;
  in_ECX[1] = param_1[1] * in_ECX[1];
  in_ECX[2] = param_1[2] * in_ECX[2];
  in_ECX[3] = in_ECX[3] * *param_1;
  in_ECX[4] = in_ECX[4] * param_1[1];
  in_ECX[5] = in_ECX[5] * param_1[2];
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}


