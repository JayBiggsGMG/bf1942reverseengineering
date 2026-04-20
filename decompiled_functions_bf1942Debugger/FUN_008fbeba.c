/*
 * Program: BF1942_r.exe
 * Function: FUN_008fbeba
 * Entry: 008fbeba
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_008fbeba(void)

{
  if ((_DAT_00d3a39c & 1) == 0) {
    _DAT_00d3a39c = _DAT_00d3a39c | 1;
    FUN_009019b3("dice::meme::NormalToFocusEffectNode");
    _DAT_00d3a38c = &PTR_LAB_00bbb0c0;
    _atexit((_func_4879 *)&LAB_00af0534);
  }
  return &DAT_00d3a38c;
}


