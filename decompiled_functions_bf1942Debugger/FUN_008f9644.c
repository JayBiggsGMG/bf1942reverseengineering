/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9644
 * Entry: 008f9644
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f9644(void)

{
  if ((_DAT_00d3a218 & 1) == 0) {
    _DAT_00d3a218 = _DAT_00d3a218 | 1;
    FUN_009019b3("dice::meme::AlphaFadeEffect");
    _DAT_00d3a208 = &PTR_LAB_00bba7c0;
    _atexit((_func_4879 *)&LAB_00af049a);
  }
  return &DAT_00d3a208;
}


