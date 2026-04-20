/*
 * Program: BF1942_r.exe
 * Function: FUN_0046df6b
 * Entry: 0046df6b
 * Naming: address-based
 */


float10 FUN_0046df6b(double param_1)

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
  dVar1 = sin(param_1);
  return (float10)dVar1;
}


