/*
 * Program: BF1942_r.exe
 * Function: FUN_0063172e
 * Entry: 0063172e
 * Naming: address-based
 */


float10 FUN_0063172e(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (param_2 <= param_1) {
    if (param_1 <= param_3) {
      fVar1 = (float10)param_1;
    }
    else {
      fVar1 = (float10)param_3;
    }
  }
  else {
    fVar1 = (float10)param_2;
  }
  return fVar1;
}


