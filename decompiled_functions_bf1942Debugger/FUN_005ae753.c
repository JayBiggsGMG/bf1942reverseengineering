/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae753
 * Entry: 005ae753
 * Naming: address-based
 */


void FUN_005ae753(float param_1,float param_2,float param_3)

{
  float *in_ECX;
  
  if (in_ECX[3] < param_1) {
    in_ECX[3] = param_1;
  }
  if (param_1 < *in_ECX) {
    *in_ECX = param_1;
  }
  if (in_ECX[4] < param_2) {
    in_ECX[4] = param_2;
  }
  if (param_2 < in_ECX[1]) {
    in_ECX[1] = param_2;
  }
  if (in_ECX[5] < param_3) {
    in_ECX[5] = param_3;
  }
  if (param_3 < in_ECX[2]) {
    in_ECX[2] = param_3;
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  return;
}


