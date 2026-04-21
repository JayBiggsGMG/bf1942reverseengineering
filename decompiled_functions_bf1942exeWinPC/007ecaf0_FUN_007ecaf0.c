// Function: FUN_007ecaf0
// Address: 007ecaf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007ecaf0(void)

{
  if ((_DAT_00a8f410 & 1) == 0) {
    _DAT_00a8f410 = _DAT_00a8f410 | 1;
    FUN_007edf40("dice::meme::Pointer");
    _DAT_00a8f400 = &PTR_LAB_00944374;
    _atexit(FUN_008c2280);
  }
  return &DAT_00a8f400;
}


