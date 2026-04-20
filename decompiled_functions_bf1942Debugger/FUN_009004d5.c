/*
 * Program: BF1942_r.exe
 * Function: FUN_009004d5
 * Entry: 009004d5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009004d5(void)

{
  if ((_DAT_00d3a6b0 & 1) == 0) {
    _DAT_00d3a6b0 = _DAT_00d3a6b0 | 1;
    FUN_009019b3("dice::meme::Pointer");
    _DAT_00d3a6a0 = &PTR_LAB_00bbd364;
    _atexit((_func_4879 *)&LAB_00af0668);
  }
  return &DAT_00d3a6a0;
}


