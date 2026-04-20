/*
 * Program: BF1942_r.exe
 * Function: FUN_008eba8c
 * Entry: 008eba8c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008eba8c(void)

{
  if ((_DAT_00d39a34 & 1) == 0) {
    _DAT_00d39a34 = _DAT_00d39a34 | 1;
    FUN_009019b3("dice::meme::BfFixedSliderNode");
    _DAT_00d39a24 = &PTR_LAB_00bb65e8;
    _atexit((_func_4879 *)&LAB_00af01ae);
  }
  return &DAT_00d39a24;
}


