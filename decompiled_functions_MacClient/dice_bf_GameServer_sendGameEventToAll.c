/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::sendGameEventToAll
 * Entry: 003fab30
 * Naming: semantic
 */


/* dice::bf::GameServer::sendGameEventToAll(dice::bf::StreamableEvent const&, __bool8) */

void __thiscall
dice::bf::GameServer::sendGameEventToAll(GameServer *this,StreamableEvent *param_1,char param_3)

{
  GameServer *local_20 [8];
  
  if (*(int *)(this + 0x1a4) != 0) {
    local_20[0] = *(GameServer **)(this + 0x120);
    while (local_20[0] != this + 0x11c) {
      if ((param_3 == '\0') || (*(char *)(*(int *)(local_20[0] + 0x10) + 8) != '\0')) {
        GameEventManager::addEvent
                  (*(GameEventManager **)(*(int *)(local_20[0] + 0x10) + 0x20),param_1);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_20);
    }
  }
  return;
}


