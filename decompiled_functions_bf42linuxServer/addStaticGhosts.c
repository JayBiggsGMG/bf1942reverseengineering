// Original: addStaticGhosts
// Cleaned: addStaticGhosts
// Address: 0x0813E140


/* dice::bf::GameServer::addStaticGhosts(dice::bf::ClientConnection*) */

void __thiscall dice::bf::GameServer::addStaticGhosts(GameServer *this,ClientConnection *param_1)

{
  GhostManager *this_00;
  int *piVar1;
  int local_2c [7];
  
  piVar1 = (int *)(**(code **)(*ref2::io::networkManager + 0x68))(ref2::io::networkManager);
  this_00 = *(GhostManager **)(param_1 + 0x24);
  local_2c[0] = *(int *)(*piVar1 + 8);
  if (local_2c[0] != *piVar1) {
    do {
      GhostManager::ghostObject(this_00,*(NetworkableDescriptor **)(local_2c[0] + 0x14),-1.0,false);
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *piVar1);
  }
  return;
}

