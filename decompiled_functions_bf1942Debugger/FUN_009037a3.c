/*
 * Program: BF1942_r.exe
 * Function: FUN_009037a3
 * Entry: 009037a3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009037a3(void)

{
  if ((_DAT_00d3a8b8 & 1) == 0) {
    _DAT_00d3a8b8 = _DAT_00d3a8b8 | 1;
    FUN_009019b3("dice::meme::DataListData");
    _DAT_00d3a8a8 = &PTR_LAB_00bbe1e8;
    _atexit(FUN_00af072e);
  }
  return &DAT_00d3a8a8;
}


