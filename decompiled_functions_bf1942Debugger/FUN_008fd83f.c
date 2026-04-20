/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd83f
 * Entry: 008fd83f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fd83f(void)

{
  if ((_DAT_00d3a560 & 1) == 0) {
    _DAT_00d3a560 = _DAT_00d3a560 | 1;
    FUN_009019b3("dice::meme::IntData");
    _DAT_00d3a550 = &PTR_LAB_00bbc3b8;
    _atexit((_func_4879 *)&LAB_00af05e4);
  }
  return &DAT_00d3a550;
}


