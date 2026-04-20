/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::setActiveCombatArea
 * Entry: 0088e48c
 * Naming: semantic
 */


/* dice::bf::Game::setActiveCombatArea(float, float, float, float) */

void __thiscall
dice::bf::Game::setActiveCombatArea
          (Game *this,float param_1,float param_2,float param_3,float param_4)

{
  this[0x75] = (Game)0x1;
  *(float *)(this + 0x78) = param_1;
  *(float *)(this + 0x7c) = param_2;
  *(float *)(this + 0x80) = param_3;
  *(float *)(this + 0x84) = param_4;
  return;
}


