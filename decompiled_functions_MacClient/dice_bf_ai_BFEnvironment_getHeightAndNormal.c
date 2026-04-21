/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getHeightAndNormal
 * Entry: 00673a38
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getHeightAndNormal(float, float, dice::ref2::Vec3&) const */

void dice::bf::ai::BFEnvironment::getHeightAndNormal(float param_1,float param_2,Vec3 *param_3)

{
  (**(code **)(*ref2::geom::terrainBase + 0x54))((double)param_1,(double)param_2);
  return;
}


