// Original: sendDatabase
// Cleaned: sendDatabase
// Address: 0x0813B470


/* dice::bf::GameServer::sendDatabase(int) */

undefined4 __thiscall dice::bf::GameServer::sendDatabase(GameServer *this,int param_1)

{
  ClientConnection *pCVar1;
  undefined1 uVar2;
  char cVar3;
  ClientConnection *pCVar4;
  int *piVar5;
  undefined **ppuVar6;
  int iVar7;
  Vec3 *pVVar8;
  int *piVar9;
  int *piVar10;
  BaseMatrix4 *pBVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 extraout_ECX;
  GameEventManager *this_00;
  ushort uVar14;
  bool bVar15;
  Vec3 *pVVar16;
  BFPlayer *pBVar17;
  undefined4 uVar18;
  undefined **local_16c [2];
  undefined4 local_164;
  undefined2 local_160;
  undefined2 local_15e;
  undefined **local_15c [4];
  undefined **local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined **local_10c [2];
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined **local_ec [2];
  undefined4 local_e4;
  GameServer local_e0;
  
  pVVar8 = (Vec3 *)param_1;
  pCVar4 = (ClientConnection *)getClient((int)this);
  this_00 = (GameEventManager *)this;
  if (ref2::io::networkManager != (int *)0x0) {
    piVar9 = (int *)(**(code **)(*ref2::io::networkManager + 0x60))(ref2::io::networkManager,pVVar8)
    ;
    local_15c[0] = *(undefined ***)(*piVar9 + 8);
    local_14c = (undefined **)*piVar9;
    if (local_15c[0] != local_14c) {
      do {
        if (local_15c[0][5][0x18] != '\0') {
          this_00 = (GameEventManager *)0x0;
          iVar7 = *(int *)(*(int *)**(undefined4 **)(local_15c[0][5] + 0xc) + 0x18);
          if (iVar7 != 0) {
            this_00 = *(GameEventManager **)(iVar7 + 8);
          }
          if (((this_00 != (GameEventManager *)0x0) &&
              (cVar3 = (**(code **)(**(int **)(*(int *)(this_00 + 0x68) + 8) + 0x38))
                                 (*(int **)(*(int *)(this_00 + 0x68) + 8)), cVar3 == '\0')) &&
             (piVar5 = *(int **)(this_00 + 0x4c), piVar5 != (int *)0x0)) {
            piVar10 = (int *)(**(code **)(*(int *)this_00 + 8))
                                       (this_00,ref2::world::IID_ICompositeObject,extraout_ECX,
                                        extraout_ECX);
            if ((piVar10 == (int *)0x0) || (piVar10[0x14] == 0)) {
              pBVar11 = (BaseMatrix4 *)(**(code **)(*(int *)this_00 + 0x40))(this_00);
            }
            else {
              pBVar11 = (BaseMatrix4 *)(**(code **)(*piVar10 + 0x74))(piVar10);
            }
            ref2::getRotation<float>((ref2 *)&local_13c,pBVar11);
            local_14c = (undefined **)local_13c;
            local_148 = local_138;
            local_144 = local_134;
            puVar12 = (undefined4 *)(**(code **)(*(int *)this_00 + 0x38))(this_00);
            local_13c = *puVar12;
            local_138 = puVar12[1];
            local_134 = puVar12[2];
            pVVar16 = (Vec3 *)&local_13c;
            pBVar17 = (BFPlayer *)(this_00 + 0x68);
            pVVar8 = (Vec3 *)&local_14c;
            this_00 = *(GameEventManager **)(pCVar4 + 0x20);
            uVar14 = *(ushort *)(*(int *)pBVar17 + 4);
            bVar15 = true;
            uVar13 = (**(code **)(*piVar5 + 0x1c))(piVar5,uVar14);
            GameEventManager::createObject(this_00,uVar13,uVar14,bVar15,pVVar16,pVVar8);
          }
        }
        local_14c = local_15c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c = (undefined **)*piVar9;
      } while (local_15c[0] != local_14c);
    }
  }
  piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar9 = *(int **)*piVar5;
  if (piVar9 != (int *)*piVar5) {
    do {
      this_00 = (GameEventManager *)piVar9[2];
      ppuVar6 = (undefined **)(**(code **)(*(int *)this_00 + 0x48))(this_00,pVVar8);
      if (ppuVar6 == (undefined **)param_1) {
        uVar18 = 0;
        pVVar8 = (Vec3 *)this_00;
        GameEventManager::createPlayer
                  (*(GameEventManager **)(pCVar4 + 0x20),(BFPlayer *)this_00,false);
        local_16c[0] = *(undefined ***)(*(int *)(this + 0x100) + 8);
        local_15c[0] = *(undefined ***)(this + 0x100);
        if (local_16c[0] != local_15c[0]) {
          do {
            pCVar1 = (ClientConnection *)local_16c[0][5];
            if ((pCVar1 != pCVar4) && (pCVar1[8] != (ClientConnection)0x0)) {
              uVar18 = 1;
              pVVar8 = (Vec3 *)this_00;
              ppuVar6 = local_16c[0];
              GameEventManager::createPlayer
                        (*(GameEventManager **)(pCVar1 + 0x20),(BFPlayer *)this_00,true);
            }
            local_15c[0] = local_16c[0];
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_16c);
            local_15c[0] = *(undefined ***)(this + 0x100);
          } while (local_16c[0] != local_15c[0]);
        }
        iVar7 = (**(code **)(*(int *)this_00 + 0x3c))(this_00,pVVar8,uVar18,ppuVar6);
        if (iVar7 != *(int *)(this_00 + 0x68)) {
          pVVar8 = (Vec3 *)this_00;
          sendVehicleStatus(this,(BFPlayer *)this_00,-1);
        }
      }
      else {
        iVar7 = (**(code **)(*(int *)this_00 + 0x54))(this_00);
        if ((char)iVar7 != '\0') {
          pVVar8 = (Vec3 *)(**(code **)(*(int *)this_00 + 0x48))(this_00);
          iVar7 = getClient((int)this);
          if ((iVar7 != 0) && (*(char *)(iVar7 + 8) == '\0')) goto LAB_0813b5cd;
        }
        uVar18 = 1;
        pBVar17 = (BFPlayer *)this_00;
        GameEventManager::createPlayer
                  (*(GameEventManager **)(pCVar4 + 0x20),(BFPlayer *)this_00,true);
        local_104 = 0;
        local_10c[0] = &PTR_getType_086c7f88;
        local_100 = 7;
        local_fc = (**(code **)(*(int *)this_00 + 0x48))(this_00,pBVar17,uVar18,iVar7);
        GameEventManager::addEvent
                  (*(GameEventManager **)(pCVar4 + 0x20),(StreamableEvent *)local_10c);
        local_164 = 0;
        local_16c[0] = &PTR_getType_086c7f48;
        uVar2 = (**(code **)(*(int *)this_00 + 0x48))(this_00);
        local_160 = CONCAT11((char)*(undefined4 *)(this_00 + 0x7c),uVar2);
        pVVar8 = (Vec3 *)local_16c;
        GameEventManager::addEvent(*(GameEventManager **)(pCVar4 + 0x20),(StreamableEvent *)pVVar8);
        iVar7 = (**(code **)(*(int *)this_00 + 0x3c))(this_00);
        if (iVar7 != *(int *)(this_00 + 0x68)) {
          pVVar8 = (Vec3 *)this_00;
          sendVehicleStatus(this,(BFPlayer *)this_00,param_1);
        }
        local_16c[0] = &PTR___cxa_pure_virtual_086c85f0;
        local_10c[0] = &PTR___cxa_pure_virtual_086c85f0;
      }
LAB_0813b5cd:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)*piVar5);
  }
  local_164 = 0;
  local_16c[0] = &PTR_getType_086c8548;
  iVar7 = (**(code **)(*ref2::world::spawnPointManager + 8))
                    (ref2::world::spawnPointManager,ref2::io::IID_INetworkable,this_00,this_00);
  local_160 = *(undefined2 *)(iVar7 + 4);
  iVar7 = (**(code **)(*ref2::world::scoreManager + 8))
                    (ref2::world::scoreManager,ref2::io::IID_INetworkable);
  local_15e = *(undefined2 *)(iVar7 + 4);
  GameEventManager::addEvent(*(GameEventManager **)(pCVar4 + 0x20),(StreamableEvent *)local_16c);
  addStaticGhosts(this,pCVar4);
  local_e4 = 0;
  local_ec[0] = &PTR_getType_086c8188;
  local_e0 = this[0x58];
  (**(code **)(*(int *)this + 0x210))(this,local_ec,0);
  pCVar4[8] = (ClientConnection)0x1;
  pCVar4[10] = (ClientConnection)0x1;
  return 1;
}

