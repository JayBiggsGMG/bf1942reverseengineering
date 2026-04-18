// Function: FUN_007ec4c0
// Address: 007ec4c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007ec4c0(void)

{
  if ((_DAT_00a8f3d8 & 1) == 0) {
    _DAT_00a8f3d8 = _DAT_00a8f3d8 | 1;
    FUN_007edf40("dice::meme::Node");
    _DAT_00a8f3c8 = &PTR_LAB_00944118;
    _atexit(FUN_008c2260);
  }
  return &DAT_00a8f3c8;
}


