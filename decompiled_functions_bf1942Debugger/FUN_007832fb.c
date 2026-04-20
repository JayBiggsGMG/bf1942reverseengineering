/*
 * Program: BF1942_r.exe
 * Function: FUN_007832fb
 * Entry: 007832fb
 * Naming: address-based
 */


float10 FUN_007832fb(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (param_1 <= param_2) {
    if (param_2 <= param_3) {
      fVar1 = (float10)param_2;
    }
    else {
      fVar1 = (float10)param_3;
    }
  }
  else {
    fVar1 = (float10)param_1;
  }
  return fVar1;
}


