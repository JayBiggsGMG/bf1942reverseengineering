/*
 * Program: BF1942_r.exe
 * Function: FUN_008fed24
 * Entry: 008fed24
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fed24(void)

{
  if ((_DAT_00d3a640 & 1) == 0) {
    _DAT_00d3a640 = _DAT_00d3a640 | 1;
    FUN_009019b3("dice::meme::Data");
    _DAT_00d3a630 = &PTR_LAB_00bbcb4c;
    _atexit((_func_4879 *)&LAB_00af063c);
  }
  return &DAT_00d3a630;
}


