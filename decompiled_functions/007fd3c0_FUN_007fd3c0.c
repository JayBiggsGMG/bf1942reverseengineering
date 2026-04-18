// Function: FUN_007fd3c0
// Address: 007fd3c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007fd3c0(int param_1)

{
  float fVar1;
  
  if (param_1 != 0) {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + (float)_DAT_008c3f40;
    }
    _DAT_00a8fdf0 = (float)_DAT_008d1a60 / fVar1;
    return;
  }
  _DAT_00a8fdf0 = 3.4028235e+38;
  return;
}


