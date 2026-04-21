// Function: FUN_007f2310
// Address: 007f2310


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007f2310(void)

{
  if ((_DAT_00a8f8e8 & 1) == 0) {
    _DAT_00a8f8e8 = _DAT_00a8f8e8 | 1;
    FUN_007edf40("dice::meme::Style");
    _DAT_00a8f8d8 = &PTR_LAB_00946200;
    _atexit(FUN_008c2540);
  }
  return &DAT_00a8f8d8;
}


