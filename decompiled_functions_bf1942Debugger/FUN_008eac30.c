/*
 * Program: BF1942_r.exe
 * Function: FUN_008eac30
 * Entry: 008eac30
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008eac30(void)

{
  if ((_DAT_00d399a0 & 1) == 0) {
    _DAT_00d399a0 = _DAT_00d399a0 | 1;
    FUN_009019b3("dice::meme::BfStyle");
    _DAT_00d39990 = &PTR_LAB_00bb645c;
    _atexit(FUN_00af016c);
  }
  return &DAT_00d39990;
}


