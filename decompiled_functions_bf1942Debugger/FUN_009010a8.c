/*
 * Program: BF1942_r.exe
 * Function: FUN_009010a8
 * Entry: 009010a8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009010a8(void)

{
  if ((_DAT_00d3a6ec & 1) == 0) {
    _DAT_00d3a6ec = _DAT_00d3a6ec | 1;
    FUN_009019b3("dice::meme::Effect");
    _DAT_00d3a6dc = &PTR_LAB_00bbd654;
    _atexit((_func_4879 *)&LAB_00af067e);
  }
  return &DAT_00d3a6dc;
}


