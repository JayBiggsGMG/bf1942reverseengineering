/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerAward::giveVocal
 * Entry: 0014f5a8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerAward::giveVocal(int*, int, dice::ref2::world::Objective*) */

void dice::ref2::world::PlayerAward::giveVocal(int *param_1,int param_2,Objective *param_3)

{
  int iVar1;
  Objective *in_r6;
  
  if ((bf::game != (int *)0x0) &&
     (iVar1 = (**(code **)(*bf::game + 0x74))(bf::game,param_2,param_3), iVar1 == 1)) {
    bf::menu::GamePlay::objectiveCompleted(*(GamePlay **)(bf::menu::hudManager + 0x48),in_r6);
  }
  return;
}


