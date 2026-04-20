/*
 * Program: BF1942_r.exe
 * Function: FUN_00902f23
 * Entry: 00902f23
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902f23(void)

{
  if ((_DAT_00d3a870 & 1) == 0) {
    _DAT_00d3a870 = _DAT_00d3a870 | 1;
    FUN_009019b3("dice::meme::NotData");
    _DAT_00d3a860 = &PTR_LAB_00bbdf20;
    _atexit(FUN_00af0723);
  }
  return &DAT_00d3a860;
}


