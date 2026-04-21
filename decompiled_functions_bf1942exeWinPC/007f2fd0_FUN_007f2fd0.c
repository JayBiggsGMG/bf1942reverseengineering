// Function: FUN_007f2fd0
// Address: 007f2fd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007f2fd0(void)

{
  if ((_DAT_00a8f98c & 1) == 0) {
    _DAT_00a8f98c = _DAT_00a8f98c | 1;
    FUN_007edf40("dice::meme::Action");
    _DAT_00a8f97c = &PTR_LAB_009465a0;
    _atexit(FUN_008c25a0);
  }
  return &DAT_00a8f97c;
}


