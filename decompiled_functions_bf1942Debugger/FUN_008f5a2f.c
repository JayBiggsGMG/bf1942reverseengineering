/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5a2f
 * Entry: 008f5a2f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f5a2f(void)

{
  if ((_DAT_00d39f40 & 1) == 0) {
    _DAT_00d39f40 = _DAT_00d39f40 | 1;
    FUN_009019b3("dice::meme::TypeEvent");
    _DAT_00d39f30 = &PTR_LAB_00bb90bc;
    _atexit(FUN_00af037c);
  }
  return &DAT_00d39f30;
}


