/*
 * Program: BF1942_r.exe
 * Function: FUN_00568e68
 * Entry: 00568e68
 * Naming: address-based
 */


void FUN_00568e68(byte param_1)

{
  FUN_006ae07c();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c74740 + 0x18))();
  }
  return;
}


