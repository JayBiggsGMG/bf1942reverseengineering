// Original: give
// Cleaned: give
// Address: 0x08317C90


/* dice::ref2::world::TeamWinsAward::give(int*, int, dice::ref2::world::Objective*) */

void dice::ref2::world::TeamWinsAward::give(int *param_1,int param_2,Objective *param_3)

{
  undefined4 uVar1;
  
  uVar1 = ObjectiveManager::is_client_side_manager();
  if ((char)uVar1 == '\0') {
    (**(code **)(*scoreManager + 0x54))(scoreManager,*(undefined1 *)param_2,uVar1,uVar1);
    uVar1 = (**(code **)(*scoreManager + 0x5c))(scoreManager,3);
    if (bf::game != (int *)0x0) {
      (**(code **)(*bf::game + 0x78))(bf::game,2,uVar1,uVar1);
    }
  }
  return;
}

