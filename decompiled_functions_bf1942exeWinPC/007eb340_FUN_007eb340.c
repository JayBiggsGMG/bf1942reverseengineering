// Function: FUN_007eb340
// Address: 007eb340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007eb340(void)

{
  if ((_DAT_00a8f3a0 & 1) == 0) {
    _DAT_00a8f3a0 = _DAT_00a8f3a0 | 1;
    FUN_007edf40("dice::meme::Data");
    _DAT_00a8f390 = &PTR_LAB_00943c04;
    _atexit(FUN_008c2240);
  }
  return &DAT_00a8f390;
}


