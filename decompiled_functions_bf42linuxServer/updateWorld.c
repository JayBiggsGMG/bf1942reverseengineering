// Original: updateWorld
// Cleaned: updateWorld
// Address: 0x08064A20


/* dice::bf::Game::updateWorld(float) */

void __thiscall dice::bf::Game::updateWorld(Game *this,float param_1)

{
  (**(code **)(*ref2::world::objectManager + 0x1c))(ref2::world::objectManager);
  (**(code **)(*ref2::world::objectManager + 0x14))(ref2::world::objectManager,param_1,0,3);
  (**(code **)(*ref2::world::physicsNodeManager + 0x14))
            (ref2::world::physicsNodeManager,param_1,0,0);
  return;
}

