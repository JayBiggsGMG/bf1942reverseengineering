/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::getActiveCombatArea
 * Entry: 0088e4a8
 * Naming: semantic
 */


/* dice::bf::Game::getActiveCombatArea(float*, float*, float*, float*) */

void __thiscall
dice::bf::Game::getActiveCombatArea
          (Game *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  *param_1 = *(float *)(this + 0x78);
  *param_2 = *(float *)(this + 0x7c);
  *param_3 = *(float *)(this + 0x80);
  *param_4 = *(float *)(this + 0x84);
  return;
}


