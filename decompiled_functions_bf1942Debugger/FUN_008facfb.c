/*
 * Program: BF1942_r.exe
 * Function: FUN_008facfb
 * Entry: 008facfb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008facfb(void)

{
  if ((_DAT_00d3a2c0 & 1) == 0) {
    _DAT_00d3a2c0 = _DAT_00d3a2c0 | 1;
    FUN_009019b3("dice::meme::PushPathAction");
    _DAT_00d3a2b0 = &PTR_LAB_00bbad3c;
    _atexit(FUN_00af04dc);
  }
  return &DAT_00d3a2b0;
}


