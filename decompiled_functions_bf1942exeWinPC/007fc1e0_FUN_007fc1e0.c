// Function: FUN_007fc1e0
// Address: 007fc1e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fc1e0(float param_1)

{
  if ((float)_DAT_008d1a60 < param_1) {
    DAT_0095ac80 = 1.0;
    FUN_007fd3b0();
    return;
  }
  if (param_1 < (float)_DAT_008d2a78) {
    DAT_0095ac80 = 0.0;
    FUN_007fd3b0();
    return;
  }
  DAT_0095ac80 = param_1;
  FUN_007fd3b0();
  return;
}


