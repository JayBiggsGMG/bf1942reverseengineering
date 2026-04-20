/*
 * Program: BF1942_r.exe
 * Function: FUN_00902340
 * Entry: 00902340
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902340(void)

{
  if ((_DAT_00d3a794 & 1) == 0) {
    _DAT_00d3a794 = _DAT_00d3a794 | 1;
    FUN_009019b3("dice::meme::RightAlignedStyle");
    _DAT_00d3a784 = &PTR_LAB_00bbda5c;
    _atexit(FUN_00af06c0);
  }
  return &DAT_00d3a784;
}


