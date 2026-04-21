/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::add
 * Entry: 003ca604
 * Naming: semantic
 */


/* dice::bf::SoundManager::add(dice::bf::BufferId&, dice::bf::SoundId&) */

void dice::bf::SoundManager::add(BufferId *param_1,SoundId *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = 0;
  return;
}


