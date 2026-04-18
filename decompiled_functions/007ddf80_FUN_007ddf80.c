// Function: FUN_007ddf80
// Address: 007ddf80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007ddf80(void)

{
  if ((_DAT_00a8eac4 & 1) == 0) {
    _DAT_00a8eac4 = _DAT_00a8eac4 | 1;
    FUN_007edf40("dice::meme::BfColorData");
    _DAT_00a8eab4 = &PTR_LAB_0093f4f8;
    _atexit(FUN_008c1d30);
  }
  return &DAT_00a8eab4;
}


