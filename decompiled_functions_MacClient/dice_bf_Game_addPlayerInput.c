/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::addPlayerInput
 * Entry: 00550f00
 * Naming: semantic
 */


/* dice::bf::Game::addPlayerInput(int, dice::ref2::io::PlayerInput&) */

void __thiscall dice::bf::Game::addPlayerInput(Game *this,int param_1,PlayerInput *param_2)

{
  int iStack0000001c;
  undefined1 auStack_20 [4];
  int local_1c;
  Game *local_18 [6];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_18);
  if (local_18[0] != this + 0x30) {
    local_1c = *(int *)(local_18[0] + 0x10) + 4;
    std::__list_deleter<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
    insert(auStack_20,*(int *)(local_18[0] + 0x10),&local_1c,param_2);
  }
  return;
}


