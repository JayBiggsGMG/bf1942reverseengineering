// Original: getMaterial
// Cleaned: getMaterial
// Address: 0x085EC130


/* dice::bf::ai::BFEnvironment::getMaterial(float, float) const */

void __thiscall
dice::bf::ai::BFEnvironment::getMaterial(BFEnvironment *this,float param_1,float param_2)

{
  (**(code **)(*ref2::geom::terrainBase + 0x4c))(ref2::geom::terrainBase,param_1,param_2);
  return;
}

