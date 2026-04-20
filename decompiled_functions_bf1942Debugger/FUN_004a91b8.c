/*
 * Program: BF1942_r.exe
 * Function: FUN_004a91b8
 * Entry: 004a91b8
 * Naming: address-based
 */


void FUN_004a91b8(float param_1)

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


