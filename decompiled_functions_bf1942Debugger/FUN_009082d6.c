/*
 * Program: BF1942_r.exe
 * Function: FUN_009082d6
 * Entry: 009082d6
 * Naming: address-based
 */


void FUN_009082d6(char param_1)

{
  float *in_ECX;
  
  if (param_1 == '\0') {
    if (0.0 <= *in_ECX) {
      return;
    }
  }
  else if (0.0 > *in_ECX) {
    return;
  }
  *in_ECX = -(*in_ECX + 1.0);
  return;
}


