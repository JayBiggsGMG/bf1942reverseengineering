/*
 * Program: BF1942_r.exe
 * Function: FUN_008f58d6
 * Entry: 008f58d6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f58d6(void)

{
  if ((_DAT_00d39f24 & 1) == 0) {
    _DAT_00d39f24 = _DAT_00d39f24 | 1;
    FUN_009019b3("dice::meme::AnyKeyEvent");
    _DAT_00d39f14 = &PTR_LAB_00bb903c;
    _atexit(FUN_00af0371);
  }
  return &DAT_00d39f14;
}


