// Original: updateWorldCollision
// Cleaned: updateWorldCollision
// Address: 0x08064A70


/* dice::bf::Game::updateWorldCollision(float) */

void __thiscall dice::bf::Game::updateWorldCollision(Game *this,float param_1)

{
  (**(code **)(*ref2::world::objectManager + 0x6c))(ref2::world::objectManager);
  (**(code **)(*ref2::world::responsePhysicsManager + 0x18))(ref2::world::responsePhysicsManager);
  (**(code **)(*ref2::world::responsePhysicsManager + 0x14))
            (ref2::world::responsePhysicsManager,param_1,0);
  return;
}

