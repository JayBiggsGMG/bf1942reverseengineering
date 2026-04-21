// Original: waterWave
// Cleaned: waterWave
// Address: 0x083E0940


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::WaterPatch::waterWave(float, float) const */

longdouble __thiscall
dice::ref2::geom::WaterPatch::waterWave(WaterPatch *this,float param_1,float param_2)

{
  float __x;
  float fVar1;
  float fVar2;
  
  fVar2 = param_2 * _DAT_0869d968;
  fVar1 = _DAT_0869d968 * param_1;
  __x = _DAT_08665fa8;
  if ((fVar1 <= _DAT_08665fa8) && (__x = fVar1, fVar1 < _DAT_08665fac)) {
    __x = _DAT_08665fac;
  }
  fVar1 = sinf(__x);
  fVar2 = fVar1 + fVar2 + *(float *)(this + 0x1c);
  fVar1 = _DAT_08665fa8;
  if ((fVar2 <= _DAT_08665fa8) && (fVar1 = fVar2, fVar2 < _DAT_08665fac)) {
    fVar1 = _DAT_08665fac;
  }
  fVar2 = sinf(fVar1);
  return (longdouble)fVar2;
}

