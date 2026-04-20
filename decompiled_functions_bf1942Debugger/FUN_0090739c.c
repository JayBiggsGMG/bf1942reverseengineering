/*
 * Program: BF1942_r.exe
 * Function: FUN_0090739c
 * Entry: 0090739c
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0090739c(void)

{
  if ((_DAT_00d3ac80 & 1) == 0) {
    _DAT_00d3ac80 = _DAT_00d3ac80 | 1;
    FUN_009019b3("dice::meme::CenterAlignedStyle");
    _DAT_00d3ac70 = &PTR_LAB_00bbf8b4;
    _atexit(FUN_00af08af);
  }
  return &DAT_00d3ac70;
}


