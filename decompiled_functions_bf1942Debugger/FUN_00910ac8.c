/*
 * Program: BF1942_r.exe
 * Function: FUN_00910ac8
 * Entry: 00910ac8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00910ac8(float param_1)

{
  if (param_1 <= 1.0) {
    if (0.0 <= param_1) {
      _DAT_00bff83c = param_1;
    }
    else {
      _DAT_00bff83c = 0.0;
    }
  }
  else {
    _DAT_00bff83c = 1.0;
  }
  FUN_009134b9(_DAT_00bff83c);
  return;
}


