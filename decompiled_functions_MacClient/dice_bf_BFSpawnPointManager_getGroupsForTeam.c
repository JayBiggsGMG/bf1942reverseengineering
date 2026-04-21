/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::getGroupsForTeam
 * Entry: 003c0100
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::getGroupsForTeam(int) */

BFSpawnPointManager * __thiscall
dice::bf::BFSpawnPointManager::getGroupsForTeam(BFSpawnPointManager *this,int param_1)

{
  BFSpawnPointManager *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  BFSpawnPointManager *local_20;
  undefined1 auStack_1c [4];
  BFSpawnPointManager *local_18 [6];
  
  local_20 = this + 0x68;
  local_24 = *(undefined4 *)(this + 0x6c);
  std::__list_deleter<int,std::allocator<int>>::erase(auStack_28,this + 100,&local_24,&local_20);
  local_30 = *(BFSpawnPointManager **)(this + 0x5c);
  while (local_30 != this + 0x58) {
    if ((param_1 == **(int **)(local_30 + 0x10)) && (0 < (*(int **)(local_30 + 0x10))[9])) {
      local_2c = *(undefined4 *)(local_30 + 0xc);
      local_18[0] = this + 0x68;
      std::__list_deleter<int,std::allocator<int>>::insert(auStack_1c,this + 100,local_18,&local_2c)
      ;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_30);
  }
  return this + 100;
}


