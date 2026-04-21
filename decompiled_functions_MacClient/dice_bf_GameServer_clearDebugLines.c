/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::clearDebugLines
 * Entry: 004015bc
 * Naming: semantic
 */


/* dice::bf::GameServer::clearDebugLines() */

void __thiscall dice::bf::GameServer::clearDebugLines(GameServer *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  __tree_node_base *local_20 [8];
  
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x4c8),0);
  std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
            ((__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x4d4),0);
  std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::resize
            ((__list_imp<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x4e0),0);
  iVar2 = (**(code **)(*ref2::world::objectManager + 0xb0))();
  local_20[0] = *(__tree_node_base **)(iVar2 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar2 + 4)) {
    if (*(int *)(local_20[0] + 0x10) != 0) {
      piVar1 = *(int **)(*(int *)(local_20[0] + 0x10) + 0x4c);
      if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 == 0x94a4)) {
        ref2::world::SupplyDepot::debugInfo();
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


