/*
 * Program: BF1942_r.exe
 * Function: FUN_009094b9
 * Entry: 009094b9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009094b9(void)

{
  if ((_DAT_00d3ad60 & 1) == 0) {
    _DAT_00d3ad60 = _DAT_00d3ad60 | 1;
    FUN_009019b3("dice::meme::Event");
    _DAT_00d3ad50 = &PTR_LAB_00bbfef0;
    _atexit((_func_4879 *)&LAB_00af0907);
  }
  return &DAT_00d3ad50;
}


