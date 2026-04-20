/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8dd9
 * Entry: 008f8dd9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f8dd9(void)

{
  if ((_DAT_00d3a194 & 1) == 0) {
    _DAT_00d3a194 = _DAT_00d3a194 | 1;
    FUN_009019b3("dice::meme::SizeStyle");
    _DAT_00d3a184 = &PTR_LAB_00bba4ec;
    _atexit(FUN_00af0463);
  }
  return &DAT_00d3a184;
}


