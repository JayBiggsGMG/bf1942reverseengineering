// Function: FUN_007f8d40
// Address: 007f8d40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007f8d40(void)

{
  if ((_DAT_00a8fb14 & 1) == 0) {
    _DAT_00a8fb14 = _DAT_00a8fb14 | 1;
    FUN_007edf40("dice::meme::Tree");
    _DAT_00a8fb04 = &PTR_LAB_00947500;
    _atexit(FUN_008c2680);
  }
  return &DAT_00a8fb04;
}


