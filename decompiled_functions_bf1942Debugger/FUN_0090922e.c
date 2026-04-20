/*
 * Program: BF1942_r.exe
 * Function: FUN_0090922e
 * Entry: 0090922e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090922e(void)

{
  if ((_DAT_00d3ad44 & 1) == 0) {
    _DAT_00d3ad44 = _DAT_00d3ad44 | 1;
    FUN_009019b3("dice::meme::IStream");
    _DAT_00d3ad34 = &PTR_LAB_00bbfcd8;
    _atexit((_func_4879 *)&LAB_00af08fc);
  }
  return &DAT_00d3ad34;
}


