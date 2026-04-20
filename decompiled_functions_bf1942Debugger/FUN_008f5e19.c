/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5e19
 * Entry: 008f5e19
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f5e19(void)

{
  if ((_DAT_00d39f78 & 1) == 0) {
    _DAT_00d39f78 = _DAT_00d39f78 | 1;
    FUN_009019b3("dice::meme::ZoomNode");
    _DAT_00d39f68 = &PTR_LAB_00bb91c4;
    _atexit((_func_4879 *)&LAB_00af0392);
  }
  return &DAT_00d39f68;
}


