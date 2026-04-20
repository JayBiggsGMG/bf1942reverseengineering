/*
 * Program: BF1942_r.exe
 * Function: FUN_009080e2
 * Entry: 009080e2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009080e2(void)

{
  if ((_DAT_00d3ad08 & 1) == 0) {
    _DAT_00d3ad08 = _DAT_00d3ad08 | 1;
    FUN_009019b3("dice::meme::UnlockPointerAction");
    _DAT_00d3acf8 = &PTR_LAB_00bbfaa8;
    _atexit((_func_4879 *)&LAB_00af08e6);
  }
  return &DAT_00d3acf8;
}


