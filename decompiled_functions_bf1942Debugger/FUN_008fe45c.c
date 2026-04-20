/*
 * Program: BF1942_r.exe
 * Function: FUN_008fe45c
 * Entry: 008fe45c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fe45c(void)

{
  if ((_DAT_00d3a5ec & 1) == 0) {
    _DAT_00d3a5ec = _DAT_00d3a5ec | 1;
    FUN_009019b3("dice::meme::SliderNode");
    _DAT_00d3a5dc = &PTR_LAB_00bbc790;
    _atexit((_func_4879 *)&LAB_00af061b);
  }
  return &DAT_00d3a5dc;
}


