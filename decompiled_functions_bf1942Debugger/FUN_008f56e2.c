/*
 * Program: BF1942_r.exe
 * Function: FUN_008f56e2
 * Entry: 008f56e2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f56e2(void)

{
  if ((_DAT_00d39f04 & 1) == 0) {
    _DAT_00d39f04 = _DAT_00d39f04 | 1;
    FUN_009019b3("dice::meme::ExtendedButtonEvent");
    _DAT_00d39ef4 = &PTR_LAB_00bb8f04;
    _atexit(FUN_00af0366);
  }
  return &DAT_00d39ef4;
}


