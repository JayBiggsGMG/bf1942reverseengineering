/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1ade
 * Entry: 008f1ade
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f1ade(void)

{
  if ((_DAT_00d39d48 & 1) == 0) {
    _DAT_00d39d48 = _DAT_00d39d48 | 1;
    FUN_009019b3("dice::meme::BfColorFillNode");
    _DAT_00d39d38 = &PTR_LAB_00bb81e4;
    _atexit(FUN_00af02b6);
  }
  return &DAT_00d39d38;
}


