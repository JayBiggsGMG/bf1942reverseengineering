/*
 * Program: BF1942_r.exe
 * Function: FUN_005f436f
 * Entry: 005f436f
 * Naming: address-based
 */


void FUN_005f436f(byte param_1)

{
  FUN_006017b7();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_00c4b244 + 0x18))();
  }
  return;
}


