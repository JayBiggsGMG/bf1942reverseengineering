/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::addStaticGhosts
 * Entry: 003e9edc
 * Naming: semantic
 */


/* dice::bf::GameServer::addStaticGhosts(dice::bf::ClientConnection*) */

void dice::bf::GameServer::addStaticGhosts(ClientConnection *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_r4;
  undefined8 in_r5;
  __tree_node_base *local_20 [8];
  
  iVar2 = (**(code **)(*ref2::io::networkManager + 0x68))();
  uVar1 = *(undefined4 *)(in_r4 + 0x24);
  local_20[0] = *(__tree_node_base **)(iVar2 + 8);
  while (local_20[0] != (__tree_node_base *)(iVar2 + 4)) {
    GhostManager::ghostObject(0xbff0000000000000,uVar1,*(undefined4 *)(local_20[0] + 0x10),in_r5,0);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  }
  return;
}


