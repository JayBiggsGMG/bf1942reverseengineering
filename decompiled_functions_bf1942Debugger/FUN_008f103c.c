/*
 * Program: BF1942_r.exe
 * Function: FUN_008f103c
 * Entry: 008f103c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f103c(void)

{
  if ((_DAT_00d39cb0 & 1) == 0) {
    _DAT_00d39cb0 = _DAT_00d39cb0 | 1;
    FUN_009019b3("dice::meme::BfScrollPictureNode");
    _DAT_00d39ca0 = &PTR_LAB_00bb79c0;
    _atexit(FUN_00af027f);
  }
  return &DAT_00d39ca0;
}


