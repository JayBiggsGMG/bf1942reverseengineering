/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::killPlayer
 * Entry: 00551d08
 * Naming: semantic
 */


/* dice::bf::Game::killPlayer(int) */

ulonglong dice::bf::Game::killPlayer(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x24))();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


