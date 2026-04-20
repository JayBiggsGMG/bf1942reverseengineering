/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BasicPhysicsSystem::setAirDensityZeroAtHeight
 * Entry: 00034210
 * Naming: semantic
 */


/* dice::ref2::world::BasicPhysicsSystem::setAirDensityZeroAtHeight(float) */

void __thiscall
dice::ref2::world::BasicPhysicsSystem::setAirDensityZeroAtHeight
          (BasicPhysicsSystem *this,float param_1)

{
  *(float *)(this + 0x30) = param_1;
  return;
}


