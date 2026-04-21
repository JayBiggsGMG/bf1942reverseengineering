/*
 * Program: Battlefield 1942
 * Function: FUN_002f368c
 * Entry: 002f368c
 * Naming: address-based
 */


float FUN_002f368c(double param_1,double param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (param_2 <= (double)param_3[3]) {
    if (param_2 < (double)param_3[2]) {
      fVar1 = 1.12104e-44;
    }
  }
  else {
    fVar1 = 1.4013e-45;
  }
  if (param_1 <= (double)param_3[1]) {
    if (param_1 < (double)*param_3) {
      fVar1 = (float)((uint)fVar1 | (uint)2.8026e-45);
    }
  }
  else {
    fVar1 = (float)((uint)fVar1 | (uint)5.60519e-45);
  }
  return fVar1;
}


