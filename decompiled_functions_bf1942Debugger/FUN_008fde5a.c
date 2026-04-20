/*
 * Program: BF1942_r.exe
 * Function: FUN_008fde5a
 * Entry: 008fde5a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fde5a(void)

{
  if ((_DAT_00d3a5ac & 1) == 0) {
    _DAT_00d3a5ac = _DAT_00d3a5ac | 1;
    FUN_009019b3("dice::meme::WstringData");
    _DAT_00d3a59c = &PTR_LAB_00bbc620;
    _atexit((_func_4879 *)&LAB_00af0605);
  }
  return &DAT_00d3a59c;
}


