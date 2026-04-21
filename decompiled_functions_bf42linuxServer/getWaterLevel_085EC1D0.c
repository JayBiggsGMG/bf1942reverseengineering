// Original: getWaterLevel
// Cleaned: getWaterLevel
// Address: 0x085EC1D0


/* dice::bf::ai::BFEnvironment::getWaterLevel(float, float) const */

void __thiscall
dice::bf::ai::BFEnvironment::getWaterLevel(BFEnvironment *this,float param_1,float param_2)

{
  (**(code **)(*ref2::geom::terrainBase + 0x5c))(ref2::geom::terrainBase,param_1,param_2);
  return;
}

