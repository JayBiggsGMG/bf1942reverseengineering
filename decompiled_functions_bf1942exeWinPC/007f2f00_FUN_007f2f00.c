// Function: FUN_007f2f00
// Address: 007f2f00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007f2f00(void)

{
  if ((_DAT_00a8f970 & 1) == 0) {
    _DAT_00a8f970 = _DAT_00a8f970 | 1;
    FUN_007edf40("dice::meme::Function");
    _DAT_00a8f960 = &PTR_LAB_00946568;
    _atexit(FUN_008c2590);
  }
  return &DAT_00a8f960;
}


