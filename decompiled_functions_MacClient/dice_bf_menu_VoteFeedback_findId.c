/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VoteFeedback::findId
 * Entry: 005052e8
 * Naming: semantic
 */


/* dice::bf::menu::VoteFeedback::findId(int) */

void dice::bf::menu::VoteFeedback::findId(int param_1)

{
  int in_r4;
  int in_r5;
  int local_70;
  
  local_70 = *(int *)(in_r4 + 0x14);
  while( true ) {
    if (local_70 == in_r4 + 0x10) {
      *(int *)param_1 = in_r4 + 0x10;
      return;
    }
    if (in_r5 == **(int **)(local_70 + 8)) break;
    local_70 = *(int *)(local_70 + 4);
  }
  *(int *)param_1 = local_70;
  return;
}


