// Function: FUN_007e5990
// Address: 007e5990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007e5990(void)

{
  if ((_DAT_00a8ef50 & 1) == 0) {
    _DAT_00a8ef50 = _DAT_00a8ef50 | 1;
    FUN_007edf40("dice::meme::ColorEffect");
    _DAT_00a8ef40 = &PTR_LAB_009418a8;
    _atexit(FUN_008c1fc0);
  }
  return &DAT_00a8ef40;
}


