/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setScoreManager
 * Entry: 003d6a54
 * Naming: semantic
 */


/* dice::ref2::world::setScoreManager(unsigned int) */

void dice::ref2::world::setScoreManager(uint param_1)

{
  if (scoreManager != (int *)0x0) {
    (**(code **)(*scoreManager + 4))();
    scoreManager = (int *)0x0;
  }
  scoreManager = (int *)(**(code **)(*classManager + 0x28))(classManager,param_1,&DAT_0000c4b8,0);
  return;
}


