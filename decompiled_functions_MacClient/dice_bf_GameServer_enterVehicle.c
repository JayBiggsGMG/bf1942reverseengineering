/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::enterVehicle
 * Entry: 003f57b4
 * Naming: semantic
 */


/* dice::bf::GameServer::enterVehicle(dice::bf::BFPlayer*, dice::ref2::world::IPlayerObject*,
   __bool8, __bool8) */

undefined8 __thiscall
dice::bf::GameServer::enterVehicle
          (GameServer *this,BFPlayer *param_1,BFSoldier *param_2,uint param_4,uint param_5)

{
  EventLogger *this_00;
  Vehicle *pVVar1;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar2;
  IPlayerObject *pIVar6;
  char cVar10;
  int iVar7;
  BFPlayer *pBVar8;
  ICompositeObject *pIVar9;
  GameServer *local_a0;
  GameServer *local_9c;
  undefined **local_98 [2];
  undefined4 local_90;
  undefined1 local_8c;
  undefined2 local_8b;
  undefined **local_88 [2];
  undefined4 local_80;
  undefined1 local_7c;
  undefined2 local_7b;
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [72];
  
  param_4 = param_4 & 0xff;
  if (param_2 == (BFSoldier *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,&DAT_0000c378);
  }
  while (piVar4 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
    if (piVar3 != (int *)0x0) goto LAB_003f5890;
    piVar4 = (int *)piVar4[0x14];
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
  }
  piVar3 = (int *)0x0;
LAB_003f5890:
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  iVar5 = (**(code **)(*piVar3 + 0xc))(piVar3);
  if ((iVar5 == 0) && (iVar5 = (**(code **)(*piVar3 + 0x10))(piVar3), iVar5 != 0)) {
    uVar2 = (**(code **)(*piVar3 + 0x10))(piVar3);
    (**(code **)(*(int *)this + 0x54))(this,uVar2);
  }
  (**(code **)(*piVar3 + 0x20))(piVar3,param_1,param_5 & 0xff);
  uVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  disablePhysics(uVar2,0);
  if (param_4 != 0) {
    pIVar6 = (IPlayerObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    BFPlayer::setDefaultVehicle(param_1,pIVar6);
    cVar10 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar10 == '\0') &&
       (iVar5 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(), iVar5 == 0x9493)) {
      ref2::world::BFSoldier::setFirstPerson(param_2,1);
    }
  }
  this_00 = *(EventLogger **)(setup + 0x624);
  if ((this_00 != (EventLogger *)0x0) && (param_1[0x89] != (BFPlayer)0x0)) {
    std::string::string(asStack_78,"enterVehicle");
    EventLogger::beginEvent(this_00,asStack_78,(IPlayer *)param_1);
    std::string::~string(asStack_78);
    std::string::string(asStack_6c,"vehicle");
    iVar5 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    uVar2 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0x14))();
    __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this_00,asStack_6c,uVar2);
    std::string::~string(asStack_6c);
    std::string::string(asStack_60,"pco_id");
    iVar5 = (**(code **)(*piVar3 + 0x2c))(piVar3);
    EventLogger::addEventParam(this_00,asStack_60,iVar5);
    std::string::~string(asStack_60);
    std::string::string(asStack_54,"is_default");
    EventLogger::addEventParam(this_00,asStack_54,param_4);
    std::string::~string(asStack_54);
    std::string::string(asStack_48,"is_fake");
    EventLogger::addEventParam(this_00,asStack_48,param_5 & 0xff);
    std::string::~string(asStack_48);
    EventLogger::endEvent(this_00);
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  (**(code **)(**(int **)(iVar5 + 0x4c) + 8))(*(int **)(iVar5 + 0x4c),&DAT_0000c4c4);
  iVar7 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  for (iVar5 = *(int *)(iVar7 + 8); pBVar8 = (BFPlayer *)0x0, iVar5 != iVar7 + 4;
      iVar5 = *(int *)(iVar5 + 4)) {
    pBVar8 = (BFPlayer *)getBFPlayer(*(IPlayer **)(iVar5 + 8));
    cVar10 = (**(code **)(*(int *)pBVar8 + 0x54))();
    if (cVar10 == '\0') break;
  }
  if (pBVar8 != (BFPlayer *)0x0) {
    if (param_1 != pBVar8) {
      pIVar9 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      iVar5 = ref2::world::getRootParent(pIVar9);
      pIVar9 = (ICompositeObject *)(**(code **)(*(int *)pBVar8 + 0x3c))(pBVar8);
      iVar7 = ref2::world::getRootParent(pIVar9);
      if (iVar7 != iVar5) goto LAB_003f5c08;
    }
    pVVar1 = *(Vehicle **)(menu::hudManager + 0xc);
    uVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    menu::Vehicle::enterVehicle
              (pVVar1,uVar2,(ulonglong)(LZCOUNT((int)pBVar8 - (int)param_1) << 0x20) >> 0x25);
  }
LAB_003f5c08:
  iVar5 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (*(int *)(iVar5 + 0x68) == 0) {
    uVar2 = 0;
  }
  else {
    if (param_4 == 0) {
      local_80 = 0;
      local_88[0] = &PTR_getType_0092aae0;
      local_7c = (**(code **)(*(int *)param_1 + 0x48))(param_1);
      iVar5 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      local_7b = *(undefined2 *)(*(int *)(iVar5 + 0x68) + 4);
      local_9c = *(GameServer **)(this + 0x120);
      while (local_9c != this + 0x11c) {
        if (*(char *)(*(int *)(local_9c + 0x10) + 8) != '\0') {
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(local_9c + 0x10) + 0x20),
                     (StreamableEvent *)local_88);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_9c);
      }
      local_88[0] = (undefined **)&DAT_0092abdc;
    }
    else {
      local_90 = 0;
      local_98[0] = &PTR_getType_0092aa98;
      local_8c = (**(code **)(*(int *)param_1 + 0x48))(param_1);
      iVar5 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      local_8b = *(undefined2 *)(*(int *)(iVar5 + 0x68) + 4);
      local_a0 = *(GameServer **)(this + 0x120);
      while (local_a0 != this + 0x11c) {
        if (*(char *)(*(int *)(local_a0 + 0x10) + 8) != '\0') {
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(local_a0 + 0x10) + 0x20),
                     (StreamableEvent *)local_98);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_a0);
      }
      local_98[0] = (undefined **)&DAT_0092abdc;
    }
    if ((this[0x6c] != (GameServer)0x0) &&
       (cVar10 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), piVar4 = ai::IBotManager::instance,
       cVar10 != '\0')) {
      uVar2 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
      (**(code **)(*piVar4 + 0x2c))(piVar4,uVar2,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}


