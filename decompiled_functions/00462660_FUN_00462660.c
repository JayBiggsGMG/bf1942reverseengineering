// Function: FUN_00462660
// Address: 00462660


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall FUN_00462660(byte *param_1)

{
  if ((_DAT_00976210 & 1) == 0) {
    _DAT_00976210 = _DAT_00976210 | 1;
  }
  _DAT_00976204 = (float)param_1[2] * _DAT_008d5bc8;
  _DAT_00976208 = (float)param_1[1] * _DAT_008d5bc8;
  _DAT_0097620c = (float)*param_1 * _DAT_008d5bc8;
  return &DAT_00976204;
}


