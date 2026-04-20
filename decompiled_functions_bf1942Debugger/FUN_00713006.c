/*
 * Program: BF1942_r.exe
 * Function: FUN_00713006
 * Entry: 00713006
 * Naming: address-based
 */


void FUN_00713006(float param_1)

{
  if (param_1 <= 1000.0) {
    if (param_1 < -1000.0) {
      param_1 = -1000.0;
    }
  }
  else {
    param_1 = 1000.0;
  }
  FUN_00574beb(param_1);
  return;
}


