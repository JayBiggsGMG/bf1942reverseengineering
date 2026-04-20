/*
 * Program: BF1942_r.exe
 * Function: FUN_00904ce5
 * Entry: 00904ce5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904ce5(void)

{
  if ((_DAT_00d3a9f0 & 1) == 0) {
    _DAT_00d3a9f0 = _DAT_00d3a9f0 | 1;
    FUN_009019b3("dice::meme::NavigateAction");
    _DAT_00d3a9e0 = &PTR_LAB_00bbe7c0;
    _atexit(FUN_00af079c);
  }
  return &DAT_00d3a9e0;
}


