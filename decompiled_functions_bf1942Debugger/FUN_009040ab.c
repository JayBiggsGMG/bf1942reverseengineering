/*
 * Program: BF1942_r.exe
 * Function: FUN_009040ab
 * Entry: 009040ab
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009040ab(void)

{
  if ((_DAT_00d3a970 & 1) == 0) {
    _DAT_00d3a970 = _DAT_00d3a970 | 1;
    FUN_009019b3("dice::meme::SplitEffect");
    _DAT_00d3a960 = &PTR_LAB_00bbe580;
    _atexit(FUN_00af077b);
  }
  return &DAT_00d3a960;
}


