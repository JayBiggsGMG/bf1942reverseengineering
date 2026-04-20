/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::setTimeLimit
 * Entry: 00891fa4
 * Naming: semantic
 */


/* dice::bf::Game::setTimeLimit(unsigned int) */

void __thiscall dice::bf::Game::setTimeLimit(Game *this,uint param_1)

{
  *(uint *)(this + 0xf0) = param_1;
  return;
}


