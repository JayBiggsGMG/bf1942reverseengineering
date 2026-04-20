/*
 * Program: BF1942_r.exe
 * Function: FUN_008ece9f
 * Entry: 008ece9f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ece9f(void)

{
  if ((_DAT_00d39ad8 & 1) == 0) {
    _DAT_00d39ad8 = _DAT_00d39ad8 | 1;
    FUN_009019b3("dice::meme::BfLocaleStringData");
    _DAT_00d39ac8 = &PTR_LAB_00bb6cd8;
    _atexit((_func_4879 *)&LAB_00af01f0);
  }
  return &DAT_00d39ac8;
}


