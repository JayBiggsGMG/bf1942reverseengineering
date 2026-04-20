/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3489
 * Entry: 005e3489
 * Naming: address-based
 */


void FUN_005e3489(byte param_1)

{
  FUN_005ad772();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4cbd4 + 0x18))();
  }
  return;
}


