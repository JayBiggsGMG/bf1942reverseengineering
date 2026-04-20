/*
 * Program: BF1942_r.exe
 * Function: FUN_00903860
 * Entry: 00903860
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00903860(void)

{
  if ((_DAT_00d3a8f4 & 1) == 0) {
    _DAT_00d3a8f4 = _DAT_00d3a8f4 | 1;
    FUN_009019b3("dice::meme::ConcatenateListData");
    _DAT_00d3a8e4 = &PTR_LAB_00bbe248;
    _atexit(FUN_00af074f);
  }
  return &DAT_00d3a8e4;
}


