/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::findNetworkableObjects
 * Entry: 003e7920
 * Naming: semantic
 */


/* dice::bf::GameServer::findNetworkableObjects() */

void dice::bf::GameServer::findNetworkableObjects(void)

{
  int iVar1;
  int iVar2;
  __tree_node_base *local_20 [8];
  
  (**(code **)(*ref2::world::objectManager + 0x60))();
  iVar1 = (**(code **)(*ref2::world::objectManager + 0x28))();
  iVar2 = (**(code **)(*ref2::world::objectManager + 0x2c))();
  local_20[0] = *(__tree_node_base **)(iVar1 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar1 + 4)) {
    if (*(int *)(*(int *)(local_20[0] + 0x10) + 0x68) != 0) {
      (**(code **)(*ref2::io::networkManager + 0x14))();
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  local_20[0] = *(__tree_node_base **)(iVar2 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar2 + 4)) {
    if (*(int *)(*(int *)(local_20[0] + 0x10) + 0x68) != 0) {
      (**(code **)(*ref2::io::networkManager + 0x14))();
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


