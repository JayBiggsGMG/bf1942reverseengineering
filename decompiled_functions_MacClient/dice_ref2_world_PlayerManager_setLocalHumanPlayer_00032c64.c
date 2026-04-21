/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::setLocalHumanPlayer
 * Entry: 00032c64
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::setLocalHumanPlayer(int) */

void dice::ref2::world::PlayerManager::setLocalHumanPlayer(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x18))();
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  return;
}


