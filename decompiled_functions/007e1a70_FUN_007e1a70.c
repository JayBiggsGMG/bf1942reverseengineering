// Function: FUN_007e1a70
// Address: 007e1a70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007e1a70(void)

{
  if ((_DAT_00a8eca0 & 1) == 0) {
    _DAT_00a8eca0 = _DAT_00a8eca0 | 1;
    FUN_007edf40("dice::meme::TypeEvent");
    _DAT_00a8ec90 = &PTR_LAB_00940254;
    _atexit(FUN_008c1e40);
  }
  return &DAT_00a8ec90;
}


