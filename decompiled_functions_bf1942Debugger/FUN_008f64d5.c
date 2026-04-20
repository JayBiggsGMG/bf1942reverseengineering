/*
 * Program: BF1942_r.exe
 * Function: FUN_008f64d5
 * Entry: 008f64d5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008f64d5(void)

{
  if ((_DAT_00d39fb4 & 1) == 0) {
    _DAT_00d39fb4 = _DAT_00d39fb4 | 1;
    FUN_009019b3("dice::meme::RotateEffect");
    _DAT_00d39fa4 = &PTR_LAB_00bb93f8;
    _atexit(FUN_00af03a8);
  }
  return &DAT_00d39fa4;
}


