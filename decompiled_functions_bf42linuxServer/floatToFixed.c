// Original: floatToFixed
// Cleaned: floatToFixed
// Address: 0x0811A4F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::floatToFixed(float, int, float) */

undefined4 dice::bf::floatToFixed(float param_1,int param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  undefined4 local_15c;
  
  fVar1 = param_1 / param_3;
  if (1.0 < param_1 / param_3) {
    fVar1 = 1.0;
  }
  if (fVar1 < _DAT_086648ec) {
    fVar1 = _DAT_086648ec;
  }
  if (param_2 == 0x20) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (1 << ((byte)param_2 & 0x1f)) - 1;
  }
  local_15c = (undefined4)(longlong)ROUND((float)uVar2 * (float)_DAT_08672750 * (fVar1 + 1.0));
  return local_15c;
}

