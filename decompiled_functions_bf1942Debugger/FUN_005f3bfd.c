/*
 * Program: BF1942_r.exe
 * Function: FUN_005f3bfd
 * Entry: 005f3bfd
 * Naming: address-based
 */


void FUN_005f3bfd(byte param_1)

{
  thunk_FUN_0048214e();
  FUN_005fd209();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4b244 + 0x18))();
  }
  return;
}


