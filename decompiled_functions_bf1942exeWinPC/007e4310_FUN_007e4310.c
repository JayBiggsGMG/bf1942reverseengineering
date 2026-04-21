// Function: FUN_007e4310
// Address: 007e4310


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007e4310(void)

{
  if ((_DAT_00a8edb8 & 1) == 0) {
    _DAT_00a8edb8 = _DAT_00a8edb8 | 1;
    FUN_007edf40("dice::meme::ActionNode");
    _DAT_00a8eda8 = &PTR_LAB_00940a74;
    _atexit(FUN_008c1ed0);
  }
  return &DAT_00a8eda8;
}


