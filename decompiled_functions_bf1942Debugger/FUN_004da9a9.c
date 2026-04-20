/*
 * Program: BF1942_r.exe
 * Function: FUN_004da9a9
 * Entry: 004da9a9
 * Naming: address-based
 */


void FUN_004da9a9(float param_1)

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


