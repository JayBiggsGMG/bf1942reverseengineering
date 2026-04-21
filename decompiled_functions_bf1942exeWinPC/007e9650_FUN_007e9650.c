// Function: FUN_007e9650
// Address: 007e9650


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007e9650(void)

{
  if ((_DAT_00a8f288 & 1) == 0) {
    _DAT_00a8f288 = _DAT_00a8f288 | 1;
    FUN_007edf40("dice::meme::TransformNode");
    _DAT_00a8f278 = &PTR_LAB_009431e4;
    _atexit(FUN_008c21a0);
  }
  return &DAT_00a8f278;
}


