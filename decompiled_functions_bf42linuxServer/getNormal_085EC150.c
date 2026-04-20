// Original: getNormal
// Cleaned: getNormal
// Address: 0x085EC150


/* dice::bf::ai::BFEnvironment::getNormal(float, float, dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::BFEnvironment::getNormal
          (BFEnvironment *this,float param_1,float param_2,Vec3 *param_3)

{
  (**(code **)(*ref2::geom::terrainBase + 0x50))(ref2::geom::terrainBase,param_1,param_2,param_3);
  return;
}

