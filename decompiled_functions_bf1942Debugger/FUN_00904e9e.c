/*
 * Program: BF1942_r.exe
 * Function: FUN_00904e9e
 * Entry: 00904e9e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904e9e(void)

{
  if ((_DAT_00d3aa7c & 1) == 0) {
    _DAT_00d3aa7c = _DAT_00d3aa7c | 1;
    FUN_009019b3("dice::meme::NavigateChildAndRunAction");
    _DAT_00d3aa6c = &PTR_LAB_00bbe8a0;
    _atexit(FUN_00af07e9);
  }
  return &DAT_00d3aa6c;
}


