/*
 * Program: BF1942_r.exe
 * Function: FUN_00902d2b
 * Entry: 00902d2b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902d2b(void)

{
  if ((_DAT_00d3a7d0 & 1) == 0) {
    _DAT_00d3a7d0 = _DAT_00d3a7d0 | 1;
    FUN_009019b3("dice::meme::LogicalData");
    _DAT_00d3a7c0 = &PTR_LAB_00bbda9c;
    _atexit(FUN_00af06cb);
  }
  return &DAT_00d3a7c0;
}


