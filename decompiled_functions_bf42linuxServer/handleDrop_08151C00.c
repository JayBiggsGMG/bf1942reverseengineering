// Original: handleDrop
// Cleaned: handleDrop
// Address: 0x08151C00


/* dice::bf::GameServer::handleDrop(dice::ref2::world::IPlayerObject*, dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*, bool) */

void dice::bf::GameServer::handleDrop
               (IPlayerObject *param_1,IPlayer *param_2,IPlayerObject *param_3,bool param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  int *piVar3;
  undefined3 in_stack_00000011;
  undefined **local_3c [2];
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  int local_2c [7];
  
  iVar1 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  uVar2 = extraout_ECX;
  if (iVar1 == ref2::world::CID_FlagTemplate) {
    local_2f = (**(code **)(*(int *)param_3 + 0x48))(param_3);
    local_34 = 0;
    local_3c[0] = &PTR_getType_086c7fc8;
    local_30 = 0;
    local_2c[0] = *(int *)(*(int *)(param_1 + 0x100) + 8);
    uVar2 = extraout_ECX_00;
    if (local_2c[0] != *(int *)(param_1 + 0x100)) {
      do {
        if (*(char *)(*(int *)(local_2c[0] + 0x14) + 8) != '\0') {
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(local_2c[0] + 0x14) + 0x20),
                     (StreamableEvent *)local_3c);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
        uVar2 = extraout_ECX_01;
      } while (local_2c[0] != *(int *)(param_1 + 0x100));
    }
    local_3c[0] = &PTR___cxa_pure_virtual_086c85f0;
  }
  piVar3 = (int *)0x0;
  if (param_2 != (IPlayer *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))
                              (param_2,ref2::world::IID_IItemObject,uVar2,uVar2);
  }
  (**(code **)(*piVar3 + 0x10))(piVar3,param_3,_param_4,param_1);
  if ((*(int *)(param_2 + 0x68) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_2 + 0x68) + 0x18), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  }
  return;
}

