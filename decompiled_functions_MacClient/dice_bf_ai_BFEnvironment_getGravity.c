/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getGravity
 * Entry: 00673fd4
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getGravity() */

void dice::bf::ai::BFEnvironment::getGravity(void)

{
  (**(code **)(*ref2::world::basicPhysicsSystem + 0x14))();
  return;
}


