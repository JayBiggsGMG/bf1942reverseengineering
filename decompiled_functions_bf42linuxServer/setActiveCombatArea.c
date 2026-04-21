// Original: setActiveCombatArea
// Cleaned: setActiveCombatArea
// Address: 0x080688B0


/* dice::bf::Game::setActiveCombatArea(float, float, float, float) */

void __thiscall
dice::bf::Game::setActiveCombatArea
          (Game *this,float param_1,float param_2,float param_3,float param_4)

{
  this[0x6d] = (Game)0x1;
  *(float *)(this + 0x70) = param_1;
  *(float *)(this + 0x74) = param_2;
  *(float *)(this + 0x78) = param_3;
  *(float *)(this + 0x7c) = param_4;
  return;
}

