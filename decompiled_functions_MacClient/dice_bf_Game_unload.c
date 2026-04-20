/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::unload
 * Entry: 00550e2c
 * Naming: semantic
 */


/* dice::bf::Game::unload() */

undefined8 dice::bf::Game::unload(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x40))(*(int **)(iVar1 + 8),0,0xffffffffffffffff);
  }
  return 1;
}


