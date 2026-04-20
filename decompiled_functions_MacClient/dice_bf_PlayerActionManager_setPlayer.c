/*
 * Program: Battlefield 1942
 * Function: dice::bf::PlayerActionManager::setPlayer
 * Entry: 003e28d8
 * Naming: semantic
 */


/* dice::bf::PlayerActionManager::setPlayer(dice::bf::BFPlayer*) */

void __thiscall
dice::bf::PlayerActionManager::setPlayer(PlayerActionManager *this,BFPlayer *param_1)

{
  *(BFPlayer **)(this + 0x70) = param_1;
  return;
}


