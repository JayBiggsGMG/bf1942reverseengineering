/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::setLocalHumanPlayer
 * Entry: 00032c58
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::setLocalHumanPlayer(dice::ref2::world::IPlayer*) */

IPlayer * __thiscall
dice::ref2::world::PlayerManager::setLocalHumanPlayer(PlayerManager *this,IPlayer *param_1)

{
  *(IPlayer **)(this + 0x54) = param_1;
  return param_1;
}


