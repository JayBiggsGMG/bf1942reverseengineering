/*
 * Program: BF1942_r.exe
 * Function: FUN_008eeb5e
 * Entry: 008eeb5e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008eeb5e(void)

{
  if ((_DAT_00d39b50 & 1) == 0) {
    _DAT_00d39b50 = _DAT_00d39b50 | 1;
    FUN_009019b3("dice::meme::BfVariablePictureNode");
    _DAT_00d39b40 = &PTR_LAB_00bb71b4;
    _atexit((_func_4879 *)&LAB_00af021c);
  }
  return &DAT_00d39b40;
}


