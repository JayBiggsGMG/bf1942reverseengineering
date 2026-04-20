/*
 * Program: BF1942_r.exe
 * Function: FUN_0047ec56
 * Entry: 0047ec56
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0047ec56(void)

{
  if ((_DAT_00c1db94 & 1) == 0) {
    _DAT_00c1db94 = _DAT_00c1db94 | 1;
    _DAT_00c1db84 = 0;
    _DAT_00c1db88 = 0;
    _DAT_00c1db8c = 0;
  }
  return &DAT_00c1db84;
}


