/*
 * Program: BF1942_r.exe
 * Function: FUN_00902e66
 * Entry: 00902e66
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902e66(void)

{
  if ((_DAT_00d3a834 & 1) == 0) {
    _DAT_00d3a834 = _DAT_00d3a834 | 1;
    FUN_009019b3("dice::meme::OrData");
    _DAT_00d3a824 = &PTR_LAB_00bbdd70;
    _atexit(FUN_00af0702);
  }
  return &DAT_00d3a824;
}


