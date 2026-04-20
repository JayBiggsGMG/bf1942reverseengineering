/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbda9
 * Entry: 008fbda9
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbda9(void)

{
  if ((_DAT_00d3a360 & 1) == 0) {
    _DAT_00d3a360 = _DAT_00d3a360 | 1;
    FUN_009019b3("dice::meme::TransitionalEffectNode");
    _DAT_00d3a350 = &PTR_LAB_00bbb060;
    _atexit((_func_4879 *)&LAB_00af0513);
  }
  return &DAT_00d3a350;
}


