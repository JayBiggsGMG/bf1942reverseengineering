// Function: FUN_007e6e00
// Address: 007e6e00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007e6e00(void)

{
  if ((_DAT_00a8efd0 & 1) == 0) {
    _DAT_00a8efd0 = _DAT_00a8efd0 | 1;
    FUN_007edf40("dice::meme::PathNode");
    _DAT_00a8efc0 = &PTR_LAB_00941d3c;
    _atexit(FUN_008c2010);
  }
  return &DAT_00a8efc0;
}


