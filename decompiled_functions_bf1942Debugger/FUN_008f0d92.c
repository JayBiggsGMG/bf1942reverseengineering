/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0d92
 * Entry: 008f0d92
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f0d92(void)

{
  if ((_DAT_00d39c9c & 1) == 0) {
    _DAT_00d39c9c = _DAT_00d39c9c | 1;
    FUN_009019b3("dice::meme::BfVariablePictureFillNode2");
    _DAT_00d39c8c = &PTR_LAB_00bb79a0;
    _atexit(FUN_00af0274);
  }
  return &DAT_00d39c8c;
}


