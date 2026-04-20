/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe82d
 * Entry: 008fe82d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fe82d(void)

{
  if ((_DAT_00d3a608 & 1) == 0) {
    _DAT_00d3a608 = _DAT_00d3a608 | 1;
    FUN_009019b3("dice::meme::SplitNode");
    _DAT_00d3a5f8 = &PTR_LAB_00bbc89c;
    _atexit((_func_4879 *)&LAB_00af0626);
  }
  return &DAT_00d3a5f8;
}


