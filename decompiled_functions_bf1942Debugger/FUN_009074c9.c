/*
 * Program: BF1942_r.exe
 * Function: FUN_009074c9
 * Entry: 009074c9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009074c9(void)

{
  if ((_DAT_00d3ac9c & 1) == 0) {
    _DAT_00d3ac9c = _DAT_00d3ac9c | 1;
    FUN_009019b3("dice::meme::FocusLockedData");
    _DAT_00d3ac8c = &PTR_LAB_00bbf968;
    _atexit(FUN_00af08ba);
  }
  return &DAT_00d3ac8c;
}


