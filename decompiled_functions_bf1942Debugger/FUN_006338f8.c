/*
 * Program: BF1942_r.exe
 * Function: FUN_006338f8
 * Entry: 006338f8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006338f8(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if ((_DAT_00c56728 & 1) == 0) {
    _DAT_00c56728 = _DAT_00c56728 | 1;
  }
  _DAT_00c56718 = *in_ECX;
  _DAT_00c5671c = in_ECX[1];
  _DAT_00c56724 = param_1;
  _DAT_00c56720 = in_ECX[2];
  return &DAT_00c56718;
}


