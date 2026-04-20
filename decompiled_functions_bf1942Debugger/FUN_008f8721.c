/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8721
 * Entry: 008f8721
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f8721(void)

{
  if ((_DAT_00d3a158 & 1) == 0) {
    _DAT_00d3a158 = _DAT_00d3a158 | 1;
    FUN_009019b3("dice::meme::FloatData");
    _DAT_00d3a148 = &PTR_LAB_00bba3f8;
    _atexit((_func_4879 *)&LAB_00af044d);
  }
  return &DAT_00d3a148;
}


