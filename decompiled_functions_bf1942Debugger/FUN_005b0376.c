/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0376
 * Entry: 005b0376
 * Naming: address-based
 */


void FUN_005b0376(byte param_1)

{
  FUN_005b0096();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4c490 + 0x18))();
  }
  return;
}


