/*
 * Program: BF1942_r.exe
 * Function: FUN_008fdfcf
 * Entry: 008fdfcf
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fdfcf(void)

{
  if ((_DAT_00d3a5d0 & 1) == 0) {
    _DAT_00d3a5d0 = _DAT_00d3a5d0 | 1;
    FUN_009019b3("dice::meme::TextNode");
    _DAT_00d3a5c0 = &PTR_LAB_00bbc68c;
    _atexit((_func_4879 *)&LAB_00af0610);
  }
  return &DAT_00d3a5c0;
}


