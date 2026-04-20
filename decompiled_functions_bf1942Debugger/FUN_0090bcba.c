/*
 * Program: BF1942_r.exe
 * Function: FUN_0090bcba
 * Entry: 0090bcba
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090bcba(void)

{
  if ((_DAT_00d3adb4 & 1) == 0) {
    _DAT_00d3adb4 = _DAT_00d3adb4 | 1;
    FUN_009019b3("dice::meme::Tree");
    _DAT_00d3ada4 = &PTR_LAB_00bc0670;
    _atexit((_func_4879 *)&LAB_00af0928);
  }
  return &DAT_00d3ada4;
}


