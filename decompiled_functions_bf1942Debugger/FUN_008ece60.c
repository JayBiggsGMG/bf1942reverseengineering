/*
 * Program: BF1942_r.exe
 * Function: FUN_008ece60
 * Entry: 008ece60
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008ece60(void)

{
  if ((_DAT_00d39ac4 & 1) == 0) {
    _DAT_00d39ac4 = _DAT_00d39ac4 | 1;
    FUN_009019b3("dice::meme::BfLocaleData");
    _DAT_00d39ab4 = &PTR_LAB_00bb6cb8;
    _atexit((_func_4879 *)&LAB_00af01e5);
  }
  return &DAT_00d39ab4;
}


