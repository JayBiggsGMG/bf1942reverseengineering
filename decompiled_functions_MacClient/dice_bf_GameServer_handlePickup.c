/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handlePickup
 * Entry: 003f01b4
 * Naming: semantic
 */


/* dice::bf::GameServer::handlePickup(dice::ref2::world::IPlayerObject*,
   dice::ref2::world::IPlayer*, dice::ref2::world::IPlayerObject*, __bool8) */

void dice::bf::GameServer::handlePickup
               (int param_1,int *param_2,IPlayer *param_3,undefined8 param_4)

{
  EventLogger *pEVar1;
  int iVar3;
  undefined1 uVar5;
  undefined8 uVar2;
  int *piVar4;
  __tree_node_base *local_80;
  __tree_node_base *local_7c;
  undefined **local_78 [2];
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined **local_68 [2];
  undefined4 local_60;
  undefined1 local_5c;
  undefined2 local_5b;
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [64];
  
  iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if (iVar3 == 0x949a) {
    pEVar1 = *(EventLogger **)(setup + 0x624);
    if (pEVar1 != (EventLogger *)0x0) {
      std::string::string(asStack_58,"pickupFlag");
      EventLogger::beginEvent(pEVar1,asStack_58,param_3);
      std::string::~string(asStack_58);
      EventLogger::endEvent(pEVar1);
    }
    uVar5 = (**(code **)(*(int *)param_3 + 0x48))(param_3);
    if (bfMenu != 0) {
      if (*(int *)(param_3 + 0x8c) == 1) {
        menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),0,param_3);
      }
      else {
        menu::GamePlay::captureTheFlag(*(GamePlay **)(menu::hudManager + 0x48),1,param_3);
      }
    }
    local_70 = 0;
    local_78[0] = &PTR_getType_0092a858;
    local_6c = 1;
    local_80 = *(__tree_node_base **)(param_1 + 0x120);
    local_6b = uVar5;
    while (local_80 != (__tree_node_base *)(param_1 + 0x11c)) {
      if (*(char *)(*(int *)(local_80 + 0x10) + 8) != '\0') {
        GameEventManager::addEvent
                  (*(GameEventManager **)(*(int *)(local_80 + 0x10) + 0x20),
                   (StreamableEvent *)local_78);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_80);
    }
    local_78[0] = (undefined **)&DAT_0092abdc;
  }
  iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if (iVar3 == 0x9496) {
    local_60 = 0;
    local_68[0] = &PTR_getType_0092aa50;
    local_5c = (**(code **)(*(int *)param_3 + 0x48))(param_3);
    local_5b = *(undefined2 *)(param_2[0x1a] + 4);
    pEVar1 = *(EventLogger **)(setup + 0x624);
    if (pEVar1 != (EventLogger *)0x0) {
      std::string::string(asStack_4c,"pickupKit");
      EventLogger::beginEvent(pEVar1,asStack_4c,param_3);
      std::string::~string(asStack_4c);
      std::string::string(asStack_40,"kit");
      uVar2 = (**(code **)(*(int *)param_2[0x13] + 0x14))();
      __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(pEVar1,asStack_40,uVar2);
      std::string::~string(asStack_40);
      EventLogger::endEvent(pEVar1);
    }
    local_7c = *(__tree_node_base **)(param_1 + 0x120);
    while (local_7c != (__tree_node_base *)(param_1 + 0x11c)) {
      if (*(char *)(*(int *)(local_7c + 0x10) + 8) != '\0') {
        GameEventManager::addEvent
                  (*(GameEventManager **)(*(int *)(local_7c + 0x10) + 0x20),
                   (StreamableEvent *)local_68);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_7c);
    }
    local_68[0] = (undefined **)&DAT_0092abdc;
  }
  if (param_2 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_2 + 8))(param_2,&DAT_0000c49c);
  }
  (**(code **)(*piVar4 + 0xc))(piVar4,param_3,param_4);
  return;
}


