/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbf15
 * Entry: 008fbf15
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbf15(void)

{
  if ((_DAT_00d3a3b0 & 1) == 0) {
    _DAT_00d3a3b0 = _DAT_00d3a3b0 | 1;
    FUN_009019b3("dice::meme::FocusEffectNode");
    _DAT_00d3a3a0 = &PTR_LAB_00bbb0e0;
    _atexit((_func_4879 *)&LAB_00af053f);
  }
  return &DAT_00d3a3a0;
}


