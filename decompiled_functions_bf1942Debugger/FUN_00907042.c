/*
 * Program: BF1942_r.exe
 * Function: FUN_00907042
 * Entry: 00907042
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00907042(void)

{
  if ((_DAT_00d3ac48 & 1) == 0) {
    _DAT_00d3ac48 = _DAT_00d3ac48 | 1;
    FUN_009019b3("dice::meme::FocusNode");
    _DAT_00d3ac38 = &PTR_LAB_00bbf6cc;
    _atexit(FUN_00af0899);
  }
  return &DAT_00d3ac38;
}


