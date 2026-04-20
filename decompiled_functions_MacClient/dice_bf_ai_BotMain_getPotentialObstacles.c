/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getPotentialObstacles
 * Entry: 007047f0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getPotentialObstacles(std::list<unsigned int, std::allocator<unsigned int>
   >&) const */

void __thiscall dice::bf::ai::BotMain::getPotentialObstacles(BotMain *this,list *param_1)

{
  int iVar1;
  __tree_node_base *local_30;
  undefined1 auStack_2c [4];
  list *local_28 [10];
  
  local_30 = *(__tree_node_base **)(this + 0x1d0);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "->getPotentialObstacles";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  while (ZEXT48(local_30) != ((longlong)(int)this + 0x1ccU & 0xffffffff)) {
    local_28[0] = param_1 + 4;
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
              (auStack_2c,param_1,local_28,ZEXT48(local_30) + 0xc);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
  }
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "<-getPotentialObstacles";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  return;
}


