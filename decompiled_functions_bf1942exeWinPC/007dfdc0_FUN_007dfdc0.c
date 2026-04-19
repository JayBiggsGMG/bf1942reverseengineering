// Function: FUN_007dfdc0
// Address: 007dfdc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007dfdc0(void)

{
  if ((_DAT_00a8eb2c & 1) == 0) {
    _DAT_00a8eb2c = _DAT_00a8eb2c | 1;
    FUN_007edf40("dice::meme::BfEditData");
    _DAT_00a8eb1c = &PTR_LAB_0093f688;
    _atexit(FUN_008c1d70);
  }
  return &DAT_00a8eb1c;
}


