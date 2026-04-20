/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd1d6
 * Entry: 008fd1d6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fd1d6(void)

{
  if ((_DAT_00d3a528 & 1) == 0) {
    _DAT_00d3a528 = _DAT_00d3a528 | 1;
    FUN_009019b3("dice::meme::TransformNode");
    _DAT_00d3a518 = &PTR_LAB_00bbc0bc;
    _atexit((_func_4879 *)&LAB_00af05ce);
  }
  return &DAT_00d3a518;
}


