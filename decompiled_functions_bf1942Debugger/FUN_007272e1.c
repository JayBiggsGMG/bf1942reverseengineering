/*
 * Program: BF1942_r.exe
 * Function: FUN_007272e1
 * Entry: 007272e1
 * Naming: address-based
 */


void FUN_007272e1(float param_1,char param_2)

{
  float *in_ECX;
  
  if (param_2 == '\0') {
    *in_ECX = param_1;
  }
  else {
    *in_ECX = -(param_1 + 1.0);
  }
  return;
}


