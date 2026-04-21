/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::spawnMultipleObjects
 * Entry: 00892150
 * Naming: semantic
 */


/* dice::bf::Game::spawnMultipleObjects(dice::ref2::world::IObjectTemplate const*, int) */

longlong dice::bf::Game::spawnMultipleObjects(IObjectTemplate *param_1,int param_2)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return (longlong)(int)param_1 + 0xe4;
}


