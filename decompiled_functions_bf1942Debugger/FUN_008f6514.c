/*
 * Program: BF1942_r.exe
 * Function: FUN_008f6514
 * Entry: 008f6514
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f6514(void)

{
  if ((_DAT_00d39fc8 & 1) == 0) {
    _DAT_00d39fc8 = _DAT_00d39fc8 | 1;
    FUN_009019b3("dice::meme::RotateAroundCoordinateEffect");
    _DAT_00d39fb8 = &PTR_LAB_00bb9418;
    _atexit(FUN_00af03b3);
  }
  return &DAT_00d39fb8;
}


