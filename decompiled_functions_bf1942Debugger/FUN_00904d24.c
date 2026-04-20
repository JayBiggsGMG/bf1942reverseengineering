/*
 * Program: BF1942_r.exe
 * Function: FUN_00904d24
 * Entry: 00904d24
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904d24(void)

{
  if ((_DAT_00d3aa04 & 1) == 0) {
    _DAT_00d3aa04 = _DAT_00d3aa04 | 1;
    FUN_009019b3("dice::meme::NavigateNextSiblingAction");
    _DAT_00d3a9f4 = &PTR_LAB_00bbe7e0;
    _atexit(FUN_00af07a7);
  }
  return &DAT_00d3a9f4;
}


