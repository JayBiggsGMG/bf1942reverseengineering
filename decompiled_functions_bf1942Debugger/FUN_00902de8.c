/*
 * Program: BF1942_r.exe
 * Function: FUN_00902de8
 * Entry: 00902de8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00902de8(void)

{
  if ((_DAT_00d3a80c & 1) == 0) {
    _DAT_00d3a80c = _DAT_00d3a80c | 1;
    FUN_009019b3("dice::meme::LessEqualData");
    _DAT_00d3a7fc = &PTR_LAB_00bbdc50;
    _atexit(FUN_00af06ec);
  }
  return &DAT_00d3a7fc;
}


