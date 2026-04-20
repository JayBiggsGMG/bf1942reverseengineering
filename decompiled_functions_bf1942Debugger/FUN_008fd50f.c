/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd50f
 * Entry: 008fd50f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fd50f(void)

{
  if ((_DAT_00d3a544 & 1) == 0) {
    _DAT_00d3a544 = _DAT_00d3a544 | 1;
    FUN_009019b3("dice::meme::TranslateNode");
    _DAT_00d3a534 = &PTR_LAB_00bbc1c4;
    _atexit((_func_4879 *)&LAB_00af05d9);
  }
  return &DAT_00d3a534;
}


