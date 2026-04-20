/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00495049
 * Entry: 0040b375
 * Naming: address-based
 */


void thunk_FUN_00495049(float *param_1)

{
  float *in_ECX;
  
  if (*param_1 <= *in_ECX) {
    if (param_1[2] + *param_1 < *in_ECX) {
      *in_ECX = param_1[2] + *param_1;
    }
  }
  else {
    *in_ECX = *param_1;
  }
  if (param_1[1] <= in_ECX[1]) {
    if (param_1[3] + param_1[1] < in_ECX[1]) {
      in_ECX[1] = param_1[3] + param_1[1];
    }
  }
  else {
    in_ECX[1] = param_1[1];
  }
  return;
}


