/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::setActivePlayer
 * Entry: 007f71b0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::setActivePlayer(dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::PlayerManager::setActivePlayer(PlayerManager *this,IPlayer *param_1)

{
  *(IPlayer **)(this + 8) = param_1;
  return;
}


