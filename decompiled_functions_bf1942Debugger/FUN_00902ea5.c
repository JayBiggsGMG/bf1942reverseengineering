/*
 * Program: BF1942_r.exe
 * Function: FUN_00902ea5
 * Entry: 00902ea5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902ea5(void)

{
  if ((_DAT_00d3a848 & 1) == 0) {
    _DAT_00d3a848 = _DAT_00d3a848 | 1;
    FUN_009019b3("dice::meme::AndData");
    _DAT_00d3a838 = &PTR_LAB_00bbde00;
    _atexit(FUN_00af070d);
  }
  return &DAT_00d3a838;
}


