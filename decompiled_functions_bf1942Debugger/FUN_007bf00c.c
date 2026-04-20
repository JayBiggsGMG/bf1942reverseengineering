/*
 * Program: BF1942_r.exe
 * Function: FUN_007bf00c
 * Entry: 007bf00c
 * Naming: address-based
 */


void FUN_007bf00c(float param_1)

{
  if (param_1 <= 1.0) {
    if (param_1 < -1.0) {
      param_1 = -1.0;
    }
  }
  else {
    param_1 = 1.0;
  }
  FUN_004d888f(param_1);
  return;
}


