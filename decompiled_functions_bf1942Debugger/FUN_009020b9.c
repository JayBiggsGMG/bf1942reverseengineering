/*
 * Program: BF1942_r.exe
 * Function: FUN_009020b9
 * Entry: 009020b9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009020b9(void)

{
  if ((_DAT_00d3a778 & 1) == 0) {
    _DAT_00d3a778 = _DAT_00d3a778 | 1;
    FUN_009019b3("dice::meme::LastInputIndexAction");
    _DAT_00d3a768 = &PTR_LAB_00bbd970;
    _atexit(FUN_00af06b5);
  }
  return &DAT_00d3a768;
}


