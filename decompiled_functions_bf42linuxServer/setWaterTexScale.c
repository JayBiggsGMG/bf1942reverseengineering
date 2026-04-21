// Original: setWaterTexScale
// Cleaned: setWaterTexScale
// Address: 0x083E01E0


/* dice::ref2::geom::PatchTerrainTemplate::setWaterTexScale(dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::setWaterTexScale(PatchTerrainTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 8);
  return;
}

