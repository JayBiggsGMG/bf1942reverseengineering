/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::spawnPlayer
 * Entry: 00551c34
 * Naming: semantic
 */


/* dice::bf::Game::spawnPlayer(int) */

bool dice::bf::Game::spawnPlayer(int param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*(int *)param_1 + 0x24))();
  if (lVar1 != 0) {
    (**(code **)(*(int *)param_1 + 0x154))(param_1);
  }
  return lVar1 != 0;
}


