/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::sendDatabase
 * Entry: 003e7af0
 * Naming: semantic
 */


/* dice::bf::GameServer::sendDatabase(int) */

undefined8 __thiscall dice::bf::GameServer::sendDatabase(GameServer *this,int param_1)

{
  int *piVar1;
  GameEventManager *pGVar2;
  BFPlayer *pBVar3;
  int iVar5;
  int iVar6;
  BaseMatrix4 *pBVar7;
  undefined4 *puVar8;
  undefined8 uVar4;
  int iVar9;
  int iVar10;
  char cVar12;
  int iVar11;
  IObject *pIVar13;
  __tree_node_base *local_d0;
  GameServer *local_cc;
  undefined **local_c8 [2];
  undefined4 local_c0;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined **local_b8 [2];
  undefined4 local_b0;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  Vec3 aVStack_9c [12];
  ref2 arStack_90 [12];
  undefined **local_84 [2];
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined **local_68 [2];
  undefined4 local_60;
  undefined1 local_5c;
  
  iVar5 = getClient((int)this);
  if (ref2::io::networkManager != (int *)0x0) {
    iVar6 = (**(code **)(*ref2::io::networkManager + 0x60))();
    local_d0 = *(__tree_node_base **)(iVar6 + 8);
    while (local_d0 != (__tree_node_base *)(iVar6 + 4)) {
      if (*(char *)(*(int *)(local_d0 + 0x10) + 0x18) != '\0') {
        iVar9 = *(int *)(*(int *)**(undefined4 **)(*(int *)(local_d0 + 0x10) + 0xc) + 0x18);
        if (iVar9 == 0) {
          pIVar13 = (IObject *)0x0;
        }
        else {
          pIVar13 = *(IObject **)(iVar9 + 8);
        }
        if ((pIVar13 != (IObject *)0x0) &&
           (cVar12 = (**(code **)(**(int **)(*(int *)(pIVar13 + 0x68) + 8) + 0x38))(),
           cVar12 == '\0')) {
          piVar1 = *(int **)(pIVar13 + 0x4c);
          if (piVar1 != (int *)0x0) {
            pBVar7 = (BaseMatrix4 *)ref2::world::getTransformation(pIVar13);
            ref2::getRotation<float>(arStack_90,pBVar7);
            ref2::Vec3::Vec3(aVStack_9c,(BaseVector3 *)arStack_90);
            puVar8 = (undefined4 *)(**(code **)(*(int *)pIVar13 + 0x30))(pIVar13);
            local_a0 = puVar8[2];
            local_a4 = puVar8[1];
            local_a8 = *puVar8;
            pGVar2 = *(GameEventManager **)(iVar5 + 0x20);
            uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1);
            GameEventManager::createObject
                      (pGVar2,uVar4,*(undefined2 *)(*(int *)(pIVar13 + 0x68) + 4),1,&local_a8,
                       aVStack_9c);
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_d0);
    }
  }
  iVar9 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  iVar6 = *(int *)(iVar9 + 8);
  do {
    if (iVar6 == iVar9 + 4) {
      local_b0 = 0;
      local_b8[0] = &PTR_getType_0092ab70;
      iVar6 = (**(code **)(*ref2::world::spawnPointManager + 8))
                        (ref2::world::spawnPointManager,0x58165ffe);
      local_ac = *(undefined2 *)(iVar6 + 4);
      iVar6 = (**(code **)(*ref2::world::scoreManager + 8))(ref2::world::scoreManager,0x58165ffe);
      local_aa = *(undefined2 *)(iVar6 + 4);
      GameEventManager::addEvent(*(GameEventManager **)(iVar5 + 0x20),(StreamableEvent *)local_b8);
      addStaticGhosts((ClientConnection *)this);
      local_60 = 0;
      local_68[0] = &PTR_getType_0092a954;
      local_5c = (undefined1)*(undefined4 *)(this + 0x58);
      (**(code **)(*(int *)this + 0x210))(this,local_68,0);
      *(undefined1 *)(iVar5 + 8) = 1;
      *(undefined1 *)(iVar5 + 10) = 1;
      return 1;
    }
    pBVar3 = *(BFPlayer **)(iVar6 + 8);
    iVar10 = (**(code **)(*(int *)pBVar3 + 0x48))(pBVar3);
    if (param_1 == iVar10) {
      GameEventManager::createPlayer(*(GameEventManager **)(iVar5 + 0x20),pBVar3,0);
      local_cc = *(GameServer **)(this + 0x120);
      while (local_cc != this + 0x11c) {
        iVar10 = *(int *)(local_cc + 0x10);
        if ((iVar10 != iVar5) && (*(char *)(iVar10 + 8) != '\0')) {
          GameEventManager::createPlayer(*(GameEventManager **)(iVar10 + 0x20),pBVar3,1);
        }
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)&local_cc);
      }
      iVar10 = *(int *)(pBVar3 + 0x78);
      iVar11 = (**(code **)(*(int *)pBVar3 + 0x3c))(pBVar3);
      if (iVar11 != iVar10) {
        sendVehicleStatus(this,pBVar3,-1);
      }
    }
    else {
      cVar12 = (**(code **)(*(int *)pBVar3 + 0x54))(pBVar3);
      if (cVar12 != '\0') {
        (**(code **)(*(int *)pBVar3 + 0x48))(pBVar3);
        iVar10 = getClient((int)this);
        if ((iVar10 != 0) && (*(char *)(iVar10 + 8) == '\0')) goto LAB_003e7e54;
      }
      GameEventManager::createPlayer(*(GameEventManager **)(iVar5 + 0x20),pBVar3,1);
      local_84[0] = &PTR_getType_0092a834;
      local_7c = 0;
      local_78 = 7;
      local_74 = (**(code **)(*(int *)pBVar3 + 0x48))(pBVar3);
      GameEventManager::addEvent(*(GameEventManager **)(iVar5 + 0x20),(StreamableEvent *)local_84);
      local_c8[0] = &PTR_getType_0092a810;
      local_c0 = 0;
      local_bc = (**(code **)(*(int *)pBVar3 + 0x48))(pBVar3);
      local_bb = (undefined1)*(undefined4 *)(pBVar3 + 0x8c);
      GameEventManager::addEvent(*(GameEventManager **)(iVar5 + 0x20),(StreamableEvent *)local_c8);
      iVar10 = *(int *)(pBVar3 + 0x78);
      iVar11 = (**(code **)(*(int *)pBVar3 + 0x3c))(pBVar3);
      if (iVar11 != iVar10) {
        sendVehicleStatus(this,pBVar3,param_1);
      }
      local_c8[0] = (undefined **)&DAT_0092abdc;
      local_84[0] = (undefined **)&DAT_0092abdc;
    }
LAB_003e7e54:
    iVar6 = *(int *)(iVar6 + 4);
  } while( true );
}


