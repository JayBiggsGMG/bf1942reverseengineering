/*
 * Program: BF1942_r.exe
 * Function: FUN_00903a41
 * Entry: 00903a41
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00903a41(void)

{
  if ((_DAT_00d3a934 & 1) == 0) {
    _DAT_00d3a934 = _DAT_00d3a934 | 1;
    FUN_009019b3("dice::meme::VolumedSoundAction");
    _DAT_00d3a924 = &PTR_LAB_00bbe37c;
    _atexit(FUN_00af0765);
  }
  return &DAT_00d3a924;
}


