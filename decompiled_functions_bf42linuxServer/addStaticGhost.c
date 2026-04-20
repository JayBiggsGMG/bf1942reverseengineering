// Original: addStaticGhost
// Cleaned: addStaticGhost
// Address: 0x0813E1B0


/* dice::bf::GameServer::addStaticGhost(dice::ref2::io::NetworkableDescriptor*) */

void __thiscall
dice::bf::GameServer::addStaticGhost(GameServer *this,NetworkableDescriptor *param_1)

{
  int local_30;
  int local_2c;
  
  local_30 = *(int *)(*(int *)(this + 0x100) + 8);
  local_2c = *(int *)(this + 0x100);
  if (local_30 != local_2c) {
    do {
      if (*(char *)(*(int *)(local_30 + 0x14) + 8) != '\0') {
        GhostManager::ghostObject
                  (*(GhostManager **)(*(int *)(local_30 + 0x14) + 0x24),param_1,-1.0,false);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
      local_2c = *(int *)(this + 0x100);
    } while (local_30 != local_2c);
  }
  return;
}

