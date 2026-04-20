/*
 * Program: BF1942_r.exe
 * Function: FUN_00902d6a
 * Entry: 00902d6a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902d6a(void)

{
  if ((_DAT_00d3a7e4 & 1) == 0) {
    _DAT_00d3a7e4 = _DAT_00d3a7e4 | 1;
    FUN_009019b3("dice::meme::EqualData");
    _DAT_00d3a7d4 = &PTR_LAB_00bbdb30;
    _atexit(FUN_00af06d6);
  }
  return &DAT_00d3a7d4;
}


