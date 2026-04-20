// Original: findNetworkableObjects
// Cleaned: findNetworkableObjects
// Address: 0x0813B310


/* dice::bf::GameServer::findNetworkableObjects() */

void dice::bf::GameServer::findNetworkableObjects(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_14;
  
  (**(code **)(*ref2::world::objectManager + 0x60))(ref2::world::objectManager);
  piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0x28))(ref2::world::objectManager);
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0x2c))(ref2::world::objectManager);
  local_14 = *(int *)(*piVar2 + 8);
  if (local_14 != *piVar2) {
    do {
      iVar1 = *(int *)(*(int *)(local_14 + 0x14) + 0x68);
      if (iVar1 != 0) {
        (**(code **)(*ref2::io::networkManager + 0x14))
                  (ref2::io::networkManager,*(int *)(local_14 + 0x14),iVar1,iVar1);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
    } while (local_14 != *piVar2);
  }
  local_14 = *(int *)(*piVar3 + 8);
  if (local_14 != *piVar3) {
    do {
      if (*(int *)(*(int *)(local_14 + 0x14) + 0x68) != 0) {
        (**(code **)(*ref2::io::networkManager + 0x14))
                  (ref2::io::networkManager,*(int *)(local_14 + 0x14),
                   (_Rb_tree_base_iterator *)&local_14,(_Rb_tree_base_iterator *)&local_14);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
    } while (local_14 != *piVar3);
  }
  return;
}

