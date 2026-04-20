/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe998
 * Entry: 008fe998
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fe998(void)

{
  if ((_DAT_00d3a624 & 1) == 0) {
    _DAT_00d3a624 = _DAT_00d3a624 | 1;
    FUN_009019b3("dice::meme::PictureNode");
    _DAT_00d3a614 = &PTR_LAB_00bbc9a0;
    _atexit((_func_4879 *)&LAB_00af0631);
  }
  return &DAT_00d3a614;
}


