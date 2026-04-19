// Function: FUN_007f8400
// Address: 007f8400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007f8400(void)

{
  if ((_DAT_00a8faf8 & 1) == 0) {
    _DAT_00a8faf8 = _DAT_00a8faf8 | 1;
    FUN_007edf40("dice::meme::NavigateTree");
    _DAT_00a8fae8 = &PTR_LAB_009473dc;
    _atexit(FUN_008c2670);
  }
  return &DAT_00a8fae8;
}


