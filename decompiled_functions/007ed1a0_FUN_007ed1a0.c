// Function: FUN_007ed1a0
// Address: 007ed1a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007ed1a0(void)

{
  if ((_DAT_00a8f430 & 1) == 0) {
    _DAT_00a8f430 = _DAT_00a8f430 | 1;
    FUN_007edf40("dice::meme::Object");
    _DAT_00a8f420 = &PTR_LAB_00944440;
    _atexit(FUN_008c2290);
  }
  return &DAT_00a8f420;
}


