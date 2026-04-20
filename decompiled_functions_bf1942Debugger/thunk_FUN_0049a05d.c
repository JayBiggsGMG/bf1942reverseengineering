/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049a05d
 * Entry: 00406519
 * Naming: address-based
 */


void thunk_FUN_0049a05d(float param_1)

{
  if (param_1 <= 1000.0) {
    if (param_1 < -1000.0) {
      param_1 = -1000.0;
    }
  }
  else {
    param_1 = 1000.0;
  }
  thunk_FUN_0049a046(param_1);
  return;
}


