/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbcd0
 * Entry: 008fbcd0
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbcd0(void)

{
  if ((_DAT_00d3a324 & 1) == 0) {
    _DAT_00d3a324 = _DAT_00d3a324 | 1;
    FUN_009019b3("dice::meme::EffectNode");
    _DAT_00d3a314 = &PTR_LAB_00bbb000;
    _atexit(FUN_00af04f2);
  }
  return &DAT_00d3a314;
}


