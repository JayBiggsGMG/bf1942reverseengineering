/*
 * Program: BF1942_r.exe
 * Function: FUN_00767683
 * Entry: 00767683
 * Naming: address-based
 */


float10 FUN_00767683(double param_1,double param_2,double param_3)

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


