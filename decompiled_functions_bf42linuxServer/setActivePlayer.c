// Original: setActivePlayer
// Cleaned: setActivePlayer
// Address: 0x08269470


/* dice::ref2::world::PlayerManager::setActivePlayer(dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::PlayerManager::setActivePlayer(PlayerManager *this,IPlayer *param_1)

{
  *(IPlayer **)(this + 8) = param_1;
  return;
}

