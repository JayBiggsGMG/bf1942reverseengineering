// Function: FUN_007dd630
// Address: 007dd630


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007dd630(void)

{
  if ((_DAT_00a8ea88 & 1) == 0) {
    _DAT_00a8ea88 = _DAT_00a8ea88 | 1;
    FUN_007edf40("dice::meme::BfOccupiedVehicleData");
    _DAT_00a8ea78 = &PTR_LAB_0093f194;
    _atexit(FUN_008c1d10);
  }
  return &DAT_00a8ea78;
}


