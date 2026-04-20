/*
 * Program: BF1942_r.exe
 * Function: FUN_008eb845
 * Entry: 008eb845
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008eb845(void)

{
  if ((_DAT_00d39a20 & 1) == 0) {
    _DAT_00d39a20 = _DAT_00d39a20 | 1;
    FUN_009019b3("dice::meme::BfSliderNode");
    _DAT_00d39a10 = &PTR_LAB_00bb65c8;
    _atexit((_func_4879 *)&LAB_00af01a3);
  }
  return &DAT_00d39a10;
}


