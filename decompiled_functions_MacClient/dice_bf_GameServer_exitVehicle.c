/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::exitVehicle
 * Entry: 003f512c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x003f5674) */
/* dice::bf::GameServer::exitVehicle(dice::bf::BFPlayer*, __bool8) */

undefined8 __thiscall
dice::bf::GameServer::exitVehicle(GameServer *this,IPlayer *param_1,uint param_3)

{
  EventLogger *this_00;
  int iVar3;
  undefined8 uVar1;
  int *piVar4;
  int *piVar5;
  ICompositeObject *pIVar6;
  IPlayer *pIVar7;
  char cVar11;
  ICompositeObject *pIVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar2;
  undefined1 uVar12;
  GameServer *local_70;
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  undefined **local_48 [2];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  
  iVar9 = 0;
  iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (iVar3 != 0) {
    uVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    reenablePhysics(uVar1,0);
  }
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  while (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
    if (piVar5 != (int *)0x0) goto LAB_003f524c;
    piVar4 = (int *)piVar4[0x14];
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    }
  }
  piVar5 = (int *)0x0;
LAB_003f524c:
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  pIVar6 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
  pIVar7 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if ((param_1 == pIVar7) && (cVar11 = (**(code **)(*piVar5 + 0x68))(piVar5), cVar11 == '\x01')) {
    (**(code **)(*(int *)this + 0x9c))(this,0xffffffffffffffff);
  }
  if ((((param_1[0x89] == (IPlayer)0x0) && (*(int *)(param_1 + 0x78) != 0)) &&
      (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x78) + 0x4c) + 0xc))(), iVar3 != 0x948b))
     && (*(int *)(param_1 + 0x7c) == -1)) {
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (piVar4 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      pIVar8 = (ICompositeObject *)(**(code **)(*piVar4 + 0x74))();
      iVar3 = ref2::world::internalFindFirstChildOfCID(pIVar8,(uint)7.0589e-41,(uint)7.05834e-41);
    }
    (**(code **)(*piVar5 + 0x28))(piVar5);
    uVar12 = 1;
    if (((iVar3 == 0) && (iVar9 = (**(code **)(*piVar5 + 0x10))(piVar5), iVar9 != 0)) &&
       ((*(uint *)(iVar9 + 4) & 1) == 0)) {
      iVar9 = 0;
    }
  }
  else {
    this_00 = *(EventLogger **)(setup + 0x624);
    if (this_00 != (EventLogger *)0x0) {
      std::string::string(asStack_6c,"exitVehicle");
      EventLogger::beginEvent(this_00,asStack_6c,param_1);
      std::string::~string(asStack_6c);
      std::string::string(asStack_60,"vehicle");
      iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      uVar1 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x14))();
      __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this_00,asStack_60,uVar1);
      std::string::~string(asStack_60);
      std::string::string(asStack_54,"is_fake");
      EventLogger::addEventParam(this_00,asStack_54,param_3 & 0xff);
      std::string::~string(asStack_54);
      EventLogger::endEvent(this_00);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    (**(code **)(**(int **)(iVar3 + 0x4c) + 8))(*(int **)(iVar3 + 0x4c),&DAT_0000c4c4);
    (**(code **)(*piVar5 + 0x24))(piVar5,param_3 & 0xff);
    uVar12 = 0;
    iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (iVar3 != 0) {
      uVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      disablePhysics(uVar1,0);
      uVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      resetPhysics(uVar1,0);
    }
  }
  pIVar7 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
  if (pIVar7 == (IPlayer *)0x0) goto LAB_003f55b0;
  if (param_1 != pIVar7) {
    iVar3 = (**(code **)(*(int *)pIVar7 + 0x3c))();
    if (iVar3 == 0) goto LAB_003f55b0;
    iVar3 = ref2::world::getRootParent(pIVar6);
    pIVar8 = (ICompositeObject *)(**(code **)(*(int *)pIVar7 + 0x3c))(pIVar7);
    iVar10 = ref2::world::getRootParent(pIVar8);
    if (iVar10 != iVar3) goto LAB_003f55b0;
  }
  menu::Vehicle::exitVehicle
            (*(Vehicle **)(menu::hudManager + 0xc),pIVar6,
             (ulonglong)(LZCOUNT((int)pIVar7 - (int)param_1) << 0x20) >> 0x25);
LAB_003f55b0:
  local_70 = *(GameServer **)(this + 0x120);
  while (local_70 != this + 0x11c) {
    if (*(char *)(*(int *)(local_70 + 0x10) + 8) != '\0') {
      local_3c = (**(code **)(*(int *)param_1 + 0x48))(param_1);
      local_40 = 0;
      local_48[0] = &PTR_getType_0092aa74;
      local_3b = uVar12;
      GameEventManager::addEvent
                (*(GameEventManager **)(*(int *)(local_70 + 0x10) + 0x20),
                 (StreamableEvent *)local_48);
      local_48[0] = (undefined **)&DAT_0092abdc;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_70);
  }
  if (*(int *)(param_1 + 0x7c) != -1) {
    piVar4 = (int *)(**(code **)(*ref2::world::objectManager + 0x20))();
    if ((piVar4 != (int *)0x0) &&
       (uVar2 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378), (uVar2 & 0xffffffff) != 0)) {
      (**(code **)(*(int *)this + 0x6c))(this,param_1,uVar2,0,1);
    }
    *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
    if (param_1[0x89] == (IPlayer)0x0) {
      (**(code **)(*(int *)this + 0x70))(this,param_1,0);
    }
  }
  if (iVar9 != 0) {
    (**(code **)(*(int *)this + 0x54))(this,iVar9);
  }
  if (this[0x6c] != (GameServer)0x0) {
    cVar11 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    piVar4 = ai::IBotManager::instance;
    if (cVar11 == '\0') {
      (**(code **)(*ai::IAIMain::instance + 0x60))
                (ai::IAIMain::instance,*(undefined4 *)(pIVar6 + 0x58));
    }
    else {
      uVar1 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
      (**(code **)(*piVar4 + 0x2c))(piVar4,uVar1,*(undefined4 *)(pIVar6 + 0x58));
    }
  }
  return 1;
}


