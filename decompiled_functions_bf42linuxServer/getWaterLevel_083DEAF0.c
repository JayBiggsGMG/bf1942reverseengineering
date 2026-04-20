// Original: getWaterLevel
// Cleaned: getWaterLevel
// Address: 0x083DEAF0


/* dice::ref2::geom::PatchTerrain::getWaterLevel(float, float) const */

void dice::ref2::geom::PatchTerrain::getWaterLevel(float param_1,float param_2)

{
  WaterPatch::getWaterLevel((WaterPatch *)((int)param_1 + 0x18));
  return;
}

