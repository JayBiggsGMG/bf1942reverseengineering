/*
 * Program: BF1942_r.exe
 * Function: FUN_00691c43
 * Entry: 00691c43
 * Naming: address-based
 */


void FUN_00691c43(void)

{
  if (DAT_00c6aea0 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c6aea0)(1);
  }
  DAT_00c6aea0 = (undefined4 *)0x0;
  return;
}


