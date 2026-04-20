// Original: getSlope
// Cleaned: getSlope
// Address: 0x085EC1B0


/* dice::bf::ai::BFEnvironment::getSlope(float, float) const */

void __thiscall
dice::bf::ai::BFEnvironment::getSlope(BFEnvironment *this,float param_1,float param_2)

{
  (**(code **)(*ref2::geom::terrainBase + 0x58))(ref2::geom::terrainBase,param_1,param_2);
  return;
}

