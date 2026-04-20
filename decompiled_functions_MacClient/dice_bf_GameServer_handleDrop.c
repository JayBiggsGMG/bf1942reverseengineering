/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleDrop
 * Entry: 003f04b8
 * Naming: semantic
 */


/* dice::bf::GameServer::handleDrop(dice::ref2::world::IPlayerObject*, dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*, __bool8) */

void dice::bf::GameServer::handleDrop(int param_1,int *param_2,int *param_3,undefined8 param_4)

{
  int iVar1;
  int *piVar2;
  __tree_node_base *local_40;
  undefined **local_3c [2];
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  
  iVar1 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if (iVar1 == 0x949a) {
    local_2f = (**(code **)(*param_3 + 0x48))(param_3);
    local_34 = 0;
    local_3c[0] = &PTR_getType_0092a858;
    local_30 = 0;
    local_40 = *(__tree_node_base **)(param_1 + 0x120);
    while (local_40 != (__tree_node_base *)(param_1 + 0x11c)) {
      if (*(char *)(*(int *)(local_40 + 0x10) + 8) != '\0') {
        GameEventManager::addEvent
                  (*(GameEventManager **)(*(int *)(local_40 + 0x10) + 0x20),
                   (StreamableEvent *)local_3c);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_40);
    }
    if (bfMenu != 0) {
      if (param_3[0x23] == 1) {
        menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),7,param_3);
      }
      else {
        menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),6,param_3);
      }
    }
    local_3c[0] = (undefined **)&DAT_0092abdc;
  }
  if (param_2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))(param_2,&DAT_0000c49c);
  }
  (**(code **)(*piVar2 + 0x10))(piVar2,param_3,param_4);
  if ((param_2[0x1a] != 0) && (iVar1 = *(int *)(param_2[0x1a] + 0x18), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  }
  return;
}


