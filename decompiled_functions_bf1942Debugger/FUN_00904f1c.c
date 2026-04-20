/*
 * Program: BF1942_r.exe
 * Function: FUN_00904f1c
 * Entry: 00904f1c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904f1c(void)

{
  if ((_DAT_00d3aaa4 & 1) == 0) {
    _DAT_00d3aaa4 = _DAT_00d3aaa4 | 1;
    FUN_009019b3("dice::meme::NavigateFirstSiblingAction");
    _DAT_00d3aa94 = &PTR_LAB_00bbe8e0;
    _atexit(FUN_00af07ff);
  }
  return &DAT_00d3aa94;
}


