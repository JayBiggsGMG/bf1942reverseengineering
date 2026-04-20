/*
 * Program: BF1942_r.exe
 * Function: FUN_009057e1
 * Entry: 009057e1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009057e1(void)

{
  if ((_DAT_00d3ab50 & 1) == 0) {
    _DAT_00d3ab50 = _DAT_00d3ab50 | 1;
    FUN_009019b3("dice::meme::WindowNode");
    _DAT_00d3ab40 = &PTR_LAB_00bbef84;
    _atexit((_func_4879 *)&LAB_00af0836);
  }
  return &DAT_00d3ab40;
}


