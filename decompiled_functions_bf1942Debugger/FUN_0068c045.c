/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c045
 * Entry: 0068c045
 * Naming: address-based
 */


float10 FUN_0068c045(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if (param_1 <= param_3) {
    if (param_2 <= param_1) {
      fVar1 = (float10)param_1;
    }
    else {
      fVar1 = (float10)param_2;
    }
  }
  else {
    fVar1 = (float10)param_3;
  }
  return fVar1;
}


