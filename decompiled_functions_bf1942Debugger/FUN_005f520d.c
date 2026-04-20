/*
 * Program: BF1942_r.exe
 * Function: FUN_005f520d
 * Entry: 005f520d
 * Naming: address-based
 */


float10 FUN_005f520d(double param_1,double param_2)

{
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  return (float10)param_1;
}


