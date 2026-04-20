/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046df20
 * Entry: 00405eb1
 * Naming: address-based
 */


void thunk_FUN_0046df20(float param_1)

{
  if (param_1 <= 1000.0) {
    if (param_1 < -1000.0) {
      param_1 = -1000.0;
    }
  }
  else {
    param_1 = 1000.0;
  }
  thunk_FUN_0046df09(param_1);
  return;
}


