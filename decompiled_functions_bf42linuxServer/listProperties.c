// Original: listProperties
// Cleaned: listProperties
// Address: 0x08258FB0


/* dice::ref2::world::BasicPhysicsSystem::listProperties() */

BasicPhysicsSystem * __thiscall
dice::ref2::world::BasicPhysicsSystem::listProperties(BasicPhysicsSystem *this)

{
  (**(code **)(*physicsNodeManager + 0x18))(this,physicsNodeManager);
  return this;
}

