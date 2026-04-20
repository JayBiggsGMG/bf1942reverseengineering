/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::TeamWinsAward::give
 * Entry: 0014f3bc
 * Naming: semantic
 */


/* dice::ref2::world::TeamWinsAward::give(int*, int, dice::ref2::world::Objective*) */

void dice::ref2::world::TeamWinsAward::give(int *param_1,int param_2,Objective *param_3)

{
  char cVar1;
  
  cVar1 = ObjectiveManager::is_client_side_manager();
  if (cVar1 == '\0') {
    (**(code **)(*scoreManager + 0x54))(scoreManager,*(uint *)param_2 & 0xff);
    (**(code **)(*scoreManager + 0x5c))(scoreManager,3);
    if (bf::game != (int *)0x0) {
      (**(code **)(*bf::game + 0x78))(bf::game,2);
    }
  }
  return;
}


