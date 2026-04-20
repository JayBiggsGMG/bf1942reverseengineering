/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9515
 * Entry: 008f9515
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f9515(void)

{
  if ((_DAT_00d3a1f0 & 1) == 0) {
    _DAT_00d3a1f0 = _DAT_00d3a1f0 | 1;
    FUN_009019b3("dice::meme::ColorEffect");
    _DAT_00d3a1e0 = &PTR_LAB_00bba780;
    _atexit(FUN_00af0484);
  }
  return &DAT_00d3a1e0;
}


