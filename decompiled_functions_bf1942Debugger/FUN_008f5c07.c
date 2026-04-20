/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5c07
 * Entry: 008f5c07
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f5c07(void)

{
  if ((_DAT_00d39f5c & 1) == 0) {
    _DAT_00d39f5c = _DAT_00d39f5c | 1;
    FUN_009019b3("dice::meme::ActionFunction");
    _DAT_00d39f4c = &PTR_LAB_00bb9184;
    _atexit(FUN_00af0387);
  }
  return &DAT_00d39f4c;
}


