/*
 * Program: BF1942_r.exe
 * Function: FUN_00904e5f
 * Entry: 00904e5f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904e5f(void)

{
  if ((_DAT_00d3aa68 & 1) == 0) {
    _DAT_00d3aa68 = _DAT_00d3aa68 | 1;
    FUN_009019b3("dice::meme::NavigateRunAndChildAction");
    _DAT_00d3aa58 = &PTR_LAB_00bbe880;
    _atexit(FUN_00af07de);
  }
  return &DAT_00d3aa58;
}


