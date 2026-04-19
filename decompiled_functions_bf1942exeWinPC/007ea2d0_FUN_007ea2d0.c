// Function: FUN_007ea2d0
// Address: 007ea2d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007ea2d0(void)

{
  if ((_DAT_00a8f2e4 & 1) == 0) {
    _DAT_00a8f2e4 = _DAT_00a8f2e4 | 1;
    FUN_007edf40("dice::meme::StringData");
    _DAT_00a8f2d4 = &PTR_LAB_00943698;
    _atexit(FUN_008c21d0);
  }
  return &DAT_00a8f2d4;
}


