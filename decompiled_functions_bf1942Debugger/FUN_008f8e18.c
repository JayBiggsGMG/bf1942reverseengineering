/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8e18
 * Entry: 008f8e18
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f8e18(void)

{
  if ((_DAT_00d3a1a8 & 1) == 0) {
    _DAT_00d3a1a8 = _DAT_00d3a1a8 | 1;
    FUN_009019b3("dice::meme::SingleLineSizeStyle");
    _DAT_00d3a198 = &PTR_LAB_00bba50c;
    _atexit(FUN_00af046e);
  }
  return &DAT_00d3a198;
}


