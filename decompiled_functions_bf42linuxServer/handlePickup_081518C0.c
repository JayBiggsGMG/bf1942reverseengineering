// Original: handlePickup
// Cleaned: handlePickup
// Address: 0x081518C0


/* dice::bf::GameServer::handlePickup(dice::ref2::world::IPlayerObject*,
   dice::ref2::world::IPlayer*, dice::ref2::world::IPlayerObject*, bool) */

void dice::bf::GameServer::handlePickup
               (IPlayerObject *param_1,IPlayer *param_2,IPlayerObject *param_3,bool param_4)

{
  undefined1 uVar1;
  int iVar2;
  string *psVar3;
  IPlayerObject *extraout_ECX;
  IPlayerObject *extraout_ECX_00;
  IPlayerObject *pIVar4;
  int *piVar5;
  GameEventManager *unaff_ESI;
  undefined3 in_stack_00000011;
  IPlayerObject *pIVar6;
  IPlayerObject *pIVar7;
  undefined **local_16c [2];
  undefined4 local_164;
  undefined1 local_160;
  undefined2 local_15f;
  IPlayerObject *local_15c [4];
  IPlayerObject *local_14c [64];
  string local_4c [16];
  allocator local_3c [16];
  int local_2c [7];
  
  iVar2 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  if (iVar2 == ref2::world::CID_FlagTemplate) {
    unaff_ESI = *(GameEventManager **)(setup + 0x410);
    if (unaff_ESI != (GameEventManager *)0x0) {
      std::string::string((string *)local_2c,"pickupFlag",local_3c);
      EventLogger::beginEvent((EventLogger *)unaff_ESI,(string *)local_2c,(IPlayer *)param_3);
      LOCK();
      piVar5 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      EventLogger::endEvent((EventLogger *)unaff_ESI);
    }
    uVar1 = (**(code **)(*(int *)param_3 + 0x48))(param_3);
    local_164 = 0;
    local_16c[0] = &PTR_getType_086c7fc8;
    local_160 = 1;
    local_15f = CONCAT11(local_15f._1_1_,uVar1);
    local_15c[0] = *(IPlayerObject **)(*(int *)(param_1 + 0x100) + 8);
    local_14c[0] = *(IPlayerObject **)(param_1 + 0x100);
    if (local_15c[0] != local_14c[0]) {
      do {
        if (*(char *)(*(int *)(local_15c[0] + 0x14) + 8) != '\0') {
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(local_15c[0] + 0x14) + 0x20),
                     (StreamableEvent *)local_16c);
        }
        local_14c[0] = local_15c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c[0] = *(IPlayerObject **)(param_1 + 0x100);
      } while (local_15c[0] != local_14c[0]);
    }
    local_16c[0] = &PTR___cxa_pure_virtual_086c85f0;
  }
  iVar2 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
  pIVar4 = extraout_ECX;
  if (iVar2 == ref2::world::CID_KitTemplate) {
    local_164 = 0;
    local_16c[0] = &PTR_getType_086c8348;
    local_160 = (**(code **)(*(int *)param_3 + 0x48))(param_3);
    local_15f = *(undefined2 *)(*(int *)(param_2 + 0x68) + 4);
    unaff_ESI = *(GameEventManager **)(setup + 0x410);
    if (unaff_ESI != (GameEventManager *)0x0) {
      pIVar7 = setup;
      std::string::string((string *)local_15c,"pickupKit",(allocator *)local_14c);
      psVar3 = (string *)local_15c;
      pIVar6 = param_3;
      EventLogger::beginEvent((EventLogger *)unaff_ESI,psVar3,(IPlayer *)param_3);
      LOCK();
      pIVar4 = local_15c[0] + -4;
      iVar2 = *(int *)pIVar4;
      *(int *)pIVar4 = *(int *)pIVar4 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        psVar3 = local_4c;
        pIVar6 = local_15c[0];
        pIVar7 = local_15c[0];
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      psVar3 = (string *)
               (**(code **)(**(int **)(param_2 + 0x4c) + 0x14))
                         (*(int **)(param_2 + 0x4c),psVar3,pIVar6,pIVar7);
      std::string::string((string *)local_15c,"kit",(allocator *)local_14c);
      EventLogger::addEventParam((EventLogger *)unaff_ESI,(string *)local_15c,psVar3);
      LOCK();
      pIVar4 = local_15c[0] + -4;
      iVar2 = *(int *)pIVar4;
      *(int *)pIVar4 = *(int *)pIVar4 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      }
      EventLogger::endEvent((EventLogger *)unaff_ESI);
    }
    local_15c[0] = *(IPlayerObject **)(*(int *)(param_1 + 0x100) + 8);
    local_14c[0] = *(IPlayerObject **)(param_1 + 0x100);
    pIVar4 = param_1;
    if (local_15c[0] != local_14c[0]) {
      do {
        if (*(char *)(*(int *)(local_15c[0] + 0x14) + 8) != '\0') {
          unaff_ESI = *(GameEventManager **)(*(int *)(local_15c[0] + 0x14) + 0x20);
          GameEventManager::addEvent(unaff_ESI,(StreamableEvent *)local_16c);
        }
        local_14c[0] = local_15c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c[0] = *(IPlayerObject **)(param_1 + 0x100);
        pIVar4 = extraout_ECX_00;
      } while (local_15c[0] != local_14c[0]);
    }
    local_16c[0] = &PTR___cxa_pure_virtual_086c85f0;
  }
  piVar5 = (int *)0x0;
  if (param_2 != (IPlayer *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)param_2 + 8))
                              (param_2,ref2::world::IID_IItemObject,pIVar4,pIVar4);
  }
  (**(code **)(*piVar5 + 0xc))(piVar5,param_3,_param_4,unaff_ESI);
  return;
}

