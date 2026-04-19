// Function: FUN_007e8610
// Address: 007e8610


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007e8610(void)

{
  if ((_DAT_00a8f084 & 1) == 0) {
    _DAT_00a8f084 = _DAT_00a8f084 | 1;
    FUN_007edf40("dice::meme::EffectNode");
    _DAT_00a8f074 = &PTR_LAB_00942128;
    _atexit(FUN_008c2060);
  }
  return &DAT_00a8f074;
}


