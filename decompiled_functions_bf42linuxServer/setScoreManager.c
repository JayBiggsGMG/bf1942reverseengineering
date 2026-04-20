// Original: setScoreManager
// Cleaned: setScoreManager
// Address: 0x081655E0


/* dice::ref2::world::setScoreManager(unsigned int) */

void __thiscall dice::ref2::world::setScoreManager(world *this,uint param_1)

{
  if (scoreManager != (int *)0x0) {
    (**(code **)(*scoreManager + 4))(scoreManager);
    scoreManager = (int *)0x0;
  }
  scoreManager = (int *)(**(code **)(*classManager + 0x28))(classManager,this,0xc4b8,0);
  return;
}

