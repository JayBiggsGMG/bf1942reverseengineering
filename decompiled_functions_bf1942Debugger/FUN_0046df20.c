/*
 * Program: BF1942_r.exe
 * Function: FUN_0046df20
 * Entry: 0046df20
 * Naming: address-based
 */


void FUN_0046df20(float param_1)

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


