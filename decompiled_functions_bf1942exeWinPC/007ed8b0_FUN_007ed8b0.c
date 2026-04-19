// Function: FUN_007ed8b0
// Address: 007ed8b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007ed8b0(void)

{
  if ((_DAT_00a8f44c & 1) == 0) {
    _DAT_00a8f44c = _DAT_00a8f44c | 1;
    FUN_007edf40("dice::meme::Effect");
    _DAT_00a8f43c = &PTR_LAB_00944664;
    _atexit(FUN_008c22a0);
  }
  return &DAT_00a8f43c;
}


