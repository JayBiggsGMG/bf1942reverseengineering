// Function: FUN_007f4220
// Address: 007f4220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007f4220(void)

{
  if ((_DAT_00a8fa40 & 1) == 0) {
    _DAT_00a8fa40 = _DAT_00a8fa40 | 1;
    FUN_007edf40("dice::meme::DynamicIndexPointer");
    _DAT_00a8fa30 = &PTR_LAB_00946980;
    _atexit(FUN_008c2600);
  }
  return &DAT_00a8fa30;
}


