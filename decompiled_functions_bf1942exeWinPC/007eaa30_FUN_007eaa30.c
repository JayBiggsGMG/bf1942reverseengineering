// Function: FUN_007eaa30
// Address: 007eaa30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007eaa30(void)

{
  if ((_DAT_00a8f34c & 1) == 0) {
    _DAT_00a8f34c = _DAT_00a8f34c | 1;
    FUN_007edf40("dice::meme::SliderNode");
    _DAT_00a8f33c = &PTR_LAB_00943848;
    _atexit(FUN_008c2210);
  }
  return &DAT_00a8f33c;
}


