/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BasicPhysicsSystem::setWind
 * Entry: 000341d4
 * Naming: semantic
 */


/* dice::ref2::world::BasicPhysicsSystem::setWind(dice::ref2::Vec3) */

void dice::ref2::world::BasicPhysicsSystem::setWind
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  return;
}


