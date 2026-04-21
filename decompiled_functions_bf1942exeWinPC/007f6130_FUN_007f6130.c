// Function: FUN_007f6130
// Address: 007f6130


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007f6130(void)

{
  if ((_DAT_00a8fac0 & 1) == 0) {
    _DAT_00a8fac0 = _DAT_00a8fac0 | 1;
    FUN_007edf40("dice::meme::Event");
    _DAT_00a8fab0 = &PTR_LAB_00946e10;
    _atexit(FUN_008c2650);
  }
  return &DAT_00a8fab0;
}


