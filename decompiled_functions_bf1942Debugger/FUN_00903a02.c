/*
 * Program: BF1942_r.exe
 * Function: FUN_00903a02
 * Entry: 00903a02
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00903a02(void)

{
  if ((_DAT_00d3a920 & 1) == 0) {
    _DAT_00d3a920 = _DAT_00d3a920 | 1;
    FUN_009019b3("dice::meme::SoundAction");
    _DAT_00d3a910 = &PTR_LAB_00bbe35c;
    _atexit(FUN_00af075a);
  }
  return &DAT_00d3a910;
}


