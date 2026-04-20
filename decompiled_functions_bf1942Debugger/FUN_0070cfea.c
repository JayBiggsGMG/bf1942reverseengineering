/*
 * Program: BF1942_r.exe
 * Function: FUN_0070cfea
 * Entry: 0070cfea
 * Naming: address-based
 */


void FUN_0070cfea(byte param_1)

{
  FUN_0070ce7d();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c7512c + 0x18))();
  }
  return;
}


