// Original: setLocalHumanPlayer
// Cleaned: setLocalHumanPlayer
// Address: 0x08268040


/* dice::ref2::world::PlayerManager::setLocalHumanPlayer(dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::PlayerManager::setLocalHumanPlayer(PlayerManager *this,IPlayer *param_1)

{
  *(IPlayer **)(this + 0x44) = param_1;
  return;
}

