/*
 * Program: BF1942_r.exe
 * Function: FUN_00902e27
 * Entry: 00902e27
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902e27(void)

{
  if ((_DAT_00d3a820 & 1) == 0) {
    _DAT_00d3a820 = _DAT_00d3a820 | 1;
    FUN_009019b3("dice::meme::LessData");
    _DAT_00d3a810 = &PTR_LAB_00bbdce0;
    _atexit(FUN_00af06f7);
  }
  return &DAT_00d3a810;
}


