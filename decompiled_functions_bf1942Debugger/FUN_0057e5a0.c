/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e5a0
 * Entry: 0057e5a0
 * Naming: address-based
 */


float10 FUN_0057e5a0(double param_1)

{
  double dVar1;
  
  if (param_1 <= 1000.0) {
    if (param_1 < -1000.0) {
      param_1 = -1000.0;
    }
  }
  else {
    param_1 = 1000.0;
  }
  dVar1 = cos(param_1);
  return (float10)dVar1;
}


