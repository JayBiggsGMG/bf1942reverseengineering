/*
 * Program: BF1942_r.exe
 * Function: FUN_009055f6
 * Entry: 009055f6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009055f6(void)

{
  if ((_DAT_00d3ab30 & 1) == 0) {
    _DAT_00d3ab30 = _DAT_00d3ab30 | 1;
    FUN_009019b3("dice::meme::SetFocusAction");
    _DAT_00d3ab20 = &PTR_LAB_00bbef00;
    _atexit(FUN_00af082b);
  }
  return &DAT_00d3ab20;
}


