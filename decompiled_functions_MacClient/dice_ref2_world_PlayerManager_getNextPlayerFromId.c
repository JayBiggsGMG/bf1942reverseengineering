/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getNextPlayerFromId
 * Entry: 00032f10
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getNextPlayerFromId(int) */

undefined4 __thiscall
dice::ref2::world::PlayerManager::getNextPlayerFromId(PlayerManager *this,int param_1)

{
  int iStack0000001c;
  PlayerManager *local_20;
  PlayerManager *local_1c [7];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_1c);
  local_20 = local_1c[0];
  if (local_1c[0] != this + 0x40) {
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
    if (local_20 != this + 0x40) {
      return *(undefined4 *)(local_20 + 0x10);
    }
    if (*(int *)(this + 0x3c) != 0) {
      return *(undefined4 *)(*(int *)(this + 0x44) + 0x10);
    }
  }
  return 0;
}


