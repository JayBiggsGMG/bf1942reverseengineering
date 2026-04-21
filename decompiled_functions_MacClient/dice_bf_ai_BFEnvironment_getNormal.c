/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getNormal
 * Entry: 006739f8
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getNormal(float, float, dice::ref2::Vec3&) const */

void dice::bf::ai::BFEnvironment::getNormal(float param_1,float param_2,Vec3 *param_3)

{
  (**(code **)(*ref2::geom::terrainBase + 0x50))((double)param_1,(double)param_2);
  return;
}


