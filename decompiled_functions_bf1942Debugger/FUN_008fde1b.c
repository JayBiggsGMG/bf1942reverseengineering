/*
 * Program: BF1942_r.exe
 * Function: FUN_008fde1b
 * Entry: 008fde1b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fde1b(void)

{
  if ((_DAT_00d3a598 & 1) == 0) {
    _DAT_00d3a598 = _DAT_00d3a598 | 1;
    FUN_009019b3("dice::meme::StringRefData");
    _DAT_00d3a588 = &PTR_LAB_00bbc600;
    _atexit((_func_4879 *)&LAB_00af05fa);
  }
  return &DAT_00d3a588;
}


