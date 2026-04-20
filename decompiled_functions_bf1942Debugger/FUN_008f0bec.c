/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0bec
 * Entry: 008f0bec
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f0bec(void)

{
  if ((_DAT_00d39c88 & 1) == 0) {
    _DAT_00d39c88 = _DAT_00d39c88 | 1;
    FUN_009019b3("dice::meme::BfVariablePictureFillNode");
    _DAT_00d39c78 = &PTR_LAB_00bb7980;
    _atexit(FUN_00af0269);
  }
  return &DAT_00d39c78;
}


