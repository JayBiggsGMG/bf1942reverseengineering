/*
 * Program: BF1942_r.exe
 * Function: FUN_00574bfe
 * Entry: 00574bfe
 * Naming: address-based
 */


void FUN_00574bfe(float param_1)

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


