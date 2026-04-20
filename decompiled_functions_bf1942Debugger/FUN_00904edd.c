/*
 * Program: BF1942_r.exe
 * Function: FUN_00904edd
 * Entry: 00904edd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904edd(void)

{
  if ((_DAT_00d3aa90 & 1) == 0) {
    _DAT_00d3aa90 = _DAT_00d3aa90 | 1;
    FUN_009019b3("dice::meme::NavigateParentAndRunAction");
    _DAT_00d3aa80 = &PTR_LAB_00bbe8c0;
    _atexit(FUN_00af07f4);
  }
  return &DAT_00d3aa80;
}


