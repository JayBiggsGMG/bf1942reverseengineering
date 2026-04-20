// Original: getPlayer
// Cleaned: getPlayer
// Address: 0x08064950


/* dice::bf::Game::getPlayer(int) */

void __thiscall dice::bf::Game::getPlayer(Game *this,int param_1)

{
  (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
  return;
}

