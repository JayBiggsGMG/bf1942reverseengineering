/*
 * Program: BF1942_r.exe
 * Function: FUN_008fcc3e
 * Entry: 008fcc3e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fcc3e(void)

{
  if ((_DAT_00d3a4c8 & 1) == 0) {
    _DAT_00d3a4c8 = _DAT_00d3a4c8 | 1;
    FUN_009019b3("dice::meme::SetVariableSineAction");
    _DAT_00d3a4b8 = &PTR_LAB_00bbbd0c;
    _atexit(FUN_00af05ad);
  }
  return &DAT_00d3a4b8;
}


