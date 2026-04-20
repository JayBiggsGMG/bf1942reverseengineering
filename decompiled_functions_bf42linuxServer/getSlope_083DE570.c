// Original: getSlope
// Cleaned: getSlope
// Address: 0x083DE570


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::PatchTerrain::getSlope(float, float) const */

longdouble __thiscall
dice::ref2::geom::PatchTerrain::getSlope(PatchTerrain *this,float param_1,float param_2)

{
  float fVar1;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_18 = 0.0;
  local_14 = 0;
  (**(code **)(*(int *)this + 0x50))(this,param_1,param_2,&local_1c);
  fVar1 = 1.0;
  if ((local_18 <= 1.0) && (fVar1 = local_18, local_18 < _DAT_086648ec)) {
    fVar1 = _DAT_086648ec;
  }
  fVar1 = acosf(fVar1);
  return (longdouble)fVar1;
}

