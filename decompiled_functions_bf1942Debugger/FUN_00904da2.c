/*
 * Program: BF1942_r.exe
 * Function: FUN_00904da2
 * Entry: 00904da2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00904da2(void)

{
  if ((_DAT_00d3aa2c & 1) == 0) {
    _DAT_00d3aa2c = _DAT_00d3aa2c | 1;
    FUN_009019b3("dice::meme::NavigateParentAction");
    _DAT_00d3aa1c = &PTR_LAB_00bbe820;
    _atexit(FUN_00af07bd);
  }
  return &DAT_00d3aa1c;
}


