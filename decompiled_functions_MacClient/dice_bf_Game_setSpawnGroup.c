/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::setSpawnGroup
 * Entry: 00550f74
 * Naming: semantic
 */


/* dice::bf::Game::setSpawnGroup(dice::bf::BFPlayer*, int) */

Game * __thiscall dice::bf::Game::setSpawnGroup(Game *this,BFPlayer *param_1,int param_2)

{
  if (param_1 == (BFPlayer *)0x0) {
    return this;
  }
  *(int *)(param_1 + 0xa0) = param_2;
  return this;
}


