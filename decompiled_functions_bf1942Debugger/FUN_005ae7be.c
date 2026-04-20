/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae7be
 * Entry: 005ae7be
 * Naming: address-based
 */


void FUN_005ae7be(float *param_1)

{
  float *in_ECX;
  
  if (in_ECX[3] < *param_1) {
    in_ECX[3] = *param_1;
  }
  if (*param_1 < *in_ECX) {
    *in_ECX = *param_1;
  }
  if (in_ECX[4] < param_1[1]) {
    in_ECX[4] = param_1[1];
  }
  if (param_1[1] < in_ECX[1]) {
    in_ECX[1] = param_1[1];
  }
  if (in_ECX[5] < param_1[2]) {
    in_ECX[5] = param_1[2];
  }
  if (param_1[2] < in_ECX[2]) {
    in_ECX[2] = param_1[2];
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}


