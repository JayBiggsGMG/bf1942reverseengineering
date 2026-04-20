/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0a52
 * Entry: 008f0a52
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f0a52(void)

{
  if ((_DAT_00d39c74 & 1) == 0) {
    _DAT_00d39c74 = _DAT_00d39c74 | 1;
    FUN_009019b3("dice::meme::BfPictureFillNode");
    _DAT_00d39c64 = &PTR_LAB_00bb7960;
    _atexit(FUN_00af025e);
  }
  return &DAT_00d39c64;
}


