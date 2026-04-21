// Original: removeGhost
// Cleaned: removeGhost
// Address: 0x0813E230


/* dice::bf::GameServer::removeGhost(dice::ref2::io::NetworkableDescriptor*) */

void dice::bf::GameServer::removeGhost(NetworkableDescriptor *param_1)

{
  int local_30;
  int local_2c;
  
  local_30 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  local_2c = *(int *)(param_1 + 0x100);
  if (local_30 != local_2c) {
    do {
      GhostManager::removeGhostObject(*(NetworkableDescriptor **)(*(int *)(local_30 + 0x14) + 0x24))
      ;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_30);
      local_2c = *(int *)(param_1 + 0x100);
    } while (local_30 != local_2c);
  }
  return;
}

