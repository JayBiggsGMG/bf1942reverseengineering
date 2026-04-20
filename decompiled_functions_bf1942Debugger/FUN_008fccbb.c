/*
 * Program: BF1942_r.exe
 * Function: FUN_008fccbb
 * Entry: 008fccbb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fccbb(void)

{
  if ((_DAT_00d3a4dc & 1) == 0) {
    _DAT_00d3a4dc = _DAT_00d3a4dc | 1;
    FUN_009019b3("dice::meme::SetVariableSinusAction");
    _DAT_00d3a4cc = &PTR_LAB_00bbbd2c;
    _atexit(FUN_00af05b8);
  }
  return &DAT_00d3a4cc;
}


