/*
 * Program: BF1942_r.exe
 * Function: FUN_006a5157
 * Entry: 006a5157
 * Naming: address-based
 */


void FUN_006a5157(byte param_1)

{
  FUN_006a5129();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c746e8 + 0x18))();
  }
  return;
}


