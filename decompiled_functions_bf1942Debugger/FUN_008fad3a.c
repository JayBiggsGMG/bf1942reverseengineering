/*
 * Program: BF1942_r.exe
 * Function: FUN_008fad3a
 * Entry: 008fad3a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fad3a(void)

{
  if ((_DAT_00d3a2d4 & 1) == 0) {
    _DAT_00d3a2d4 = _DAT_00d3a2d4 | 1;
    FUN_009019b3("dice::meme::PopPathAction");
    _DAT_00d3a2c4 = &PTR_LAB_00bbad5c;
    _atexit(FUN_00af04e7);
  }
  return &DAT_00d3a2c4;
}


