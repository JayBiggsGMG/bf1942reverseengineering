/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7089
 * Entry: 008f7089
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f7089(void)

{
  if ((_DAT_00d3a004 & 1) == 0) {
    _DAT_00d3a004 = _DAT_00d3a004 | 1;
    FUN_009019b3("dice::meme::BfRectangle");
    _DAT_00d39ff4 = &PTR_LAB_00bb9620;
    _atexit((_func_4879 *)&LAB_00af03c9);
  }
  return &DAT_00d39ff4;
}


