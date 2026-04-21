/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::sendPlayerAction
 * Entry: 004093d0
 * Naming: semantic
 */


/* dice::bf::GameClient::sendPlayerAction(dice::bf::PlayerAction&) */

void __thiscall dice::bf::GameClient::sendPlayerAction(GameClient *this,PlayerAction *param_1)

{
  PlayerActionManager::add(*(PlayerActionManager **)(*(int *)(this + 0x124) + 0x1c),param_1);
  return;
}


