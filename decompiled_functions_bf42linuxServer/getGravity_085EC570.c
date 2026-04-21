// Original: getGravity
// Cleaned: getGravity
// Address: 0x085EC570


/* dice::bf::ai::BFEnvironment::getGravity() */

void dice::bf::ai::BFEnvironment::getGravity(void)

{
  (**(code **)(*ref2::world::basicPhysicsSystem + 0x14))(ref2::world::basicPhysicsSystem);
  return;
}

