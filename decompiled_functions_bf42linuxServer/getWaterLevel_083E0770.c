// Original: getWaterLevel
// Cleaned: getWaterLevel
// Address: 0x083E0770


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::WaterPatch::getWaterLevel(float, float, float) const */

longdouble __thiscall
dice::ref2::geom::WaterPatch::getWaterLevel
          (WaterPatch *this,float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  longdouble lVar3;
  
  fVar2 = param_1 * param_3 * _DAT_0869eeb4;
  fVar1 = param_2 * param_3 * _DAT_0869eeb4;
  lVar3 = (longdouble)waterWave(this,fVar2 - ROUND(fVar2),fVar1 - ROUND(fVar1));
  return lVar3 * (longdouble)*(float *)(this + 0x20) + (longdouble)*(float *)(this + 0x18);
}

