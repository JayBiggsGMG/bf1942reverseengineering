// Original: getActiveCombatArea
// Cleaned: getActiveCombatArea
// Address: 0x080688E0


/* dice::bf::Game::getActiveCombatArea(float*, float*, float*, float*) */

void __thiscall
dice::bf::Game::getActiveCombatArea
          (Game *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  *param_1 = *(float *)(this + 0x70);
  *param_2 = *(float *)(this + 0x74);
  *param_3 = *(float *)(this + 0x78);
  *param_4 = *(float *)(this + 0x7c);
  return;
}

