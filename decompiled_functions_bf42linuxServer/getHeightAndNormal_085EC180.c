// Original: getHeightAndNormal
// Cleaned: getHeightAndNormal
// Address: 0x085EC180


/* dice::bf::ai::BFEnvironment::getHeightAndNormal(float, float, dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::BFEnvironment::getHeightAndNormal
          (BFEnvironment *this,float param_1,float param_2,Vec3 *param_3)

{
  (**(code **)(*ref2::geom::terrainBase + 0x54))(ref2::geom::terrainBase,param_1,param_2,param_3);
  return;
}

