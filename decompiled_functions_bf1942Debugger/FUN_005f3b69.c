/*
 * Program: BF1942_r.exe
 * Function: FUN_005f3b69
 * Entry: 005f3b69
 * Naming: address-based
 */


void FUN_005f3b69(byte param_1)

{
  FUN_005fd209();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4b244 + 0x18))();
  }
  return;
}


