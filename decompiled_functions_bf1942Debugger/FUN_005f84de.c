/*
 * Program: BF1942_r.exe
 * Function: FUN_005f84de
 * Entry: 005f84de
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005f84de(void)

{
  if ((_DAT_00c4cfa4 & 1) == 0) {
    _DAT_00c4cfa4 = _DAT_00c4cfa4 | 1;
    _DAT_00c4cf98 = 0x3f800000;
    _DAT_00c4cf9c = 0x3f800000;
    _DAT_00c4cfa0 = 0x3f800000;
  }
  return &DAT_00c4cf98;
}


