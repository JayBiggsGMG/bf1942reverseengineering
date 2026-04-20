/*
 * Program: BF1942_r.exe
 * Function: FUN_009082ae
 * Entry: 009082ae
 * Naming: address-based
 */


void FUN_009082ae(float param_1)

{
  float *in_ECX;
  
  if (0.0 <= *in_ECX) {
    *in_ECX = param_1;
  }
  else {
    *in_ECX = -(param_1 + 1.0);
  }
  return;
}


