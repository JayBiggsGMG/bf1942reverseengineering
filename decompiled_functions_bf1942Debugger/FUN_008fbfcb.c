/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbfcb
 * Entry: 008fbfcb
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbfcb(void)

{
  if ((_DAT_00d3a3d8 & 1) == 0) {
    _DAT_00d3a3d8 = _DAT_00d3a3d8 | 1;
    FUN_009019b3("dice::meme::ExtendedNormalToFocusEffectNode");
    _DAT_00d3a3c8 = &PTR_LAB_00bbb120;
    _atexit((_func_4879 *)&LAB_00af0555);
  }
  return &DAT_00d3a3c8;
}


