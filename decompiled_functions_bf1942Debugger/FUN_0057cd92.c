/*
 * Program: BF1942_r.exe
 * Function: FUN_0057cd92
 * Entry: 0057cd92
 * Naming: address-based
 */


void FUN_0057cd92(byte param_1)

{
  FUN_0057c024();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c3b174 + 0x18))();
  }
  return;
}


