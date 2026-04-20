/*
 * Program: BF1942_r.exe
 * Function: FUN_0049a0a8
 * Entry: 0049a0a8
 * Naming: address-based
 */


void FUN_0049a0a8(float param_1)

{
  if (param_1 <= 1.0) {
    if (param_1 < -1.0) {
      param_1 = -1.0;
    }
  }
  else {
    param_1 = 1.0;
  }
  thunk_FUN_0049a02f(param_1);
  return;
}


