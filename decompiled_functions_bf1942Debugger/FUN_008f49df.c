/*
 * Program: BF1942_r.exe
 * Function: FUN_008f49df
 * Entry: 008f49df
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f49df(void)

{
  if ((_DAT_00d39e0c & 1) == 0) {
    _DAT_00d39e0c = _DAT_00d39e0c | 1;
    FUN_009019b3("dice::meme::ClipNode");
    _DAT_00d39dfc = &PTR_LAB_00bb88f4;
    _atexit(FUN_00af0303);
  }
  return &DAT_00d39dfc;
}


