/*
 * Program: BF1942_r.exe
 * Function: FUN_00568715
 * Entry: 00568715
 * Naming: address-based
 */


void FUN_00568715(float param_1)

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


