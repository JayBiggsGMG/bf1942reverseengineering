// Original: restartMap
// Cleaned: restartMap
// Address: 0x0815ED20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::restartMap() */

void __thiscall dice::bf::GameServer::restartMap(GameServer *this)

{
  float fVar1;
  EventLogger *this_00;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  TeamScore *pTVar6;
  undefined **ppuVar7;
  BFPlayer *this_01;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  allocator *paVar12;
  allocator *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBX;
  ObjectSpawner *this_02;
  int unaff_ESI;
  undefined8 uVar13;
  undefined4 uVar14;
  string *psVar15;
  int local_17c;
  undefined4 *local_178;
  int local_174;
  int *local_170;
  undefined **local_16c [2];
  undefined4 local_164;
  undefined4 local_160;
  undefined **local_4c [4];
  undefined **local_3c [4];
  int local_2c [7];
  
  if ((*(int *)(this + 0x10) == 1) && (iVar4 = (**(code **)(*(int *)this + 0x74))(this), iVar4 == 1)
     ) {
    piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    local_170 = *(int **)*piVar3;
    if (local_170 != (int *)*piVar3) {
      do {
        piVar5 = (int *)getBFPlayer((IPlayer *)local_170[2]);
        if ((char)piVar5[0x4f] != '\0') {
          iVar4 = (**(code **)(*piVar5 + 0x3c))(piVar5);
          if (iVar4 != piVar5[0x1a]) {
            (**(code **)(*(int *)this + 0x70))(this,piVar5,0,unaff_ESI);
          }
          piVar9 = (int *)(**(code **)(*piVar5 + 0x3c))(piVar5);
          piVar11 = (int *)0x0;
          if (piVar9 != (int *)0x0) {
            piVar11 = (int *)(**(code **)(*piVar9 + 8))
                                       (piVar9,ref2::world::IID_IItemContainerObject,unaff_EBX,
                                        unaff_EBX);
          }
          unaff_EBX = (**(code **)(*piVar11 + 0x14))(piVar11,7,piVar11,piVar11);
          unaff_ESI = *game;
          uVar14 = 1;
          uVar10 = (**(code **)(*piVar5 + 0x3c))(piVar5);
          (**(code **)(unaff_ESI + 0x44))(game,unaff_EBX,piVar5,uVar10,uVar14);
        }
        local_170 = (int *)*local_170;
      } while (local_170 != (int *)*piVar3);
    }
  }
  uVar13 = (**(code **)(*ref2::world::objectManager + 0xc4))(ref2::world::objectManager);
  uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
  piVar3 = (int *)uVar13;
  local_174 = *(int *)(*piVar3 + 8);
  if (local_174 != *piVar3) {
    do {
      iVar4 = *(int *)(local_174 + 0x14);
      piVar5 = *(int **)(iVar4 + 0x4c);
      iVar8 = (**(code **)(*piVar5 + 0x28))(piVar5,ref2::world::CID_ObjectiveTemplate,uVar10,uVar10)
      ;
      if (iVar8 != 0) {
        (**(code **)(*(int *)this + 0x54))(this,iVar4,iVar8,iVar8);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_174);
      uVar10 = extraout_EDX_00;
    } while (local_174 != *piVar3);
  }
  clearWorld(this);
  puVar2 = (undefined4 *)
           (**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
  for (local_178 = (undefined4 *)*puVar2; local_178 != (undefined4 *)puVar2[1];
      local_178 = local_178 + 1) {
    ref2::world::ControlPoint::reset((ControlPoint *)*local_178);
  }
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0xb0))(ref2::world::objectManager);
  local_17c = *(int *)(*piVar3 + 8);
  if (local_17c != *piVar3) {
    do {
      ref2::world::SupplyDepot::reset(*(SupplyDepot **)(local_17c + 0x14));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_17c);
    } while (local_17c != *piVar3);
  }
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0xc4))(ref2::world::objectManager);
  local_17c = *(int *)(*piVar3 + 8);
  if (local_17c != *piVar3) {
    do {
      piVar5 = *(int **)(local_17c + 0x14);
      this_02 = (ObjectSpawner *)0x0;
      if (piVar5 != (int *)0x0) {
        this_02 = (ObjectSpawner *)
                  (**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_IPlayerObject,0,0);
      }
      if ((this_02 != (ObjectSpawner *)0x0) &&
         (piVar5 = *(int **)(this_02 + 0x4c), piVar5 != (int *)0x0)) {
        iVar4 = (**(code **)(*piVar5 + 0xc))(piVar5);
        if (iVar4 == ref2::world::CID_ObjectSpawnerTemplate) {
          ref2::world::ObjectSpawner::reset(this_02);
        }
        else {
          iVar4 = (**(code **)(**(int **)(this_02 + 0x4c) + 0xc))(*(int **)(this_02 + 0x4c));
          if (iVar4 == ref2::world::CID_ProjectileTemplate) {
            (**(code **)(*(int *)this + 0x54))(this,this_02,iVar4,iVar4);
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_17c);
    } while (local_17c != *piVar3);
  }
  (**(code **)(*ref2::world::scoreManager + 100))(ref2::world::scoreManager);
  if ((*(int *)(this + 0x10) == 5) && (ref2::world::objectiveManager != (ObjectiveManager *)0x0)) {
    ref2::world::ObjectiveManager::reset(ref2::world::objectiveManager);
  }
  piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar3 = *(int **)*piVar5;
  if (piVar3 != (int *)*piVar5) {
    do {
      this_01 = (BFPlayer *)getBFPlayer((IPlayer *)piVar3[2]);
      BFPlayer::resetStats(this_01);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*piVar5);
  }
  if (*(int *)(this + 0x10) == 5) {
    fVar1 = *(float *)(this + 0x1f8);
  }
  else {
    fVar1 = *(float *)(this + 500);
  }
  iVar4 = (int)ROUND((float)*(uint *)(this + 0xc4) * fVar1 *
                     (float)*(int *)(this + 0x1c) * _DAT_08674bb4);
  ppuVar7 = (undefined **)piVar3;
  pTVar6 = (TeamScore *)
           (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,1);
  ref2::world::TeamScore::setTickets(pTVar6,iVar4);
  psVar15 = (string *)
            (int)ROUND((float)*(int *)(this + 0x1c) * _DAT_08674bb4 *
                       (float)*(uint *)(this + 200) * fVar1);
  pTVar6 = (TeamScore *)
           (**(code **)(*ref2::world::scoreManager + 0x10))(ref2::world::scoreManager,2);
  ref2::world::TeamScore::setTickets(pTVar6,(int)psVar15);
  this_00 = *(EventLogger **)(setup + 0x410);
  if (this_00 != (EventLogger *)0x0) {
    std::string::string((string *)local_2c,"restartMap",(allocator *)local_3c);
    EventLogger::beginEvent(this_00,(string *)local_2c,(IPlayer *)0x0);
    paVar12 = (allocator *)(local_2c[0] + -0xc);
    LOCK();
    piVar3 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(paVar12);
      paVar12 = extraout_EDX;
    }
    iVar4 = (**(code **)(*ref2::world::scoreManager + 0x10))
                      (ref2::world::scoreManager,1,paVar12,paVar12);
    iVar4 = *(int *)(iVar4 + 0x48);
    std::string::string((string *)local_4c,"tickets_team1",(allocator *)local_3c);
    EventLogger::addEventParam(this_00,(string *)local_4c,iVar4);
    LOCK();
    piVar3 = (int *)(local_4c[0] + -1);
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    ppuVar7 = local_4c[0];
    if (iVar4 < 1) {
      ppuVar7 = (undefined **)std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
    }
    iVar4 = (**(code **)(*ref2::world::scoreManager + 0x10))
                      (ref2::world::scoreManager,1,ppuVar7,ppuVar7);
    piVar3 = *(int **)(iVar4 + 0x48);
    std::string::string((string *)local_4c,"tickets_team2",(allocator *)local_3c);
    psVar15 = (string *)local_4c;
    EventLogger::addEventParam(this_00,psVar15,(int)piVar3);
    LOCK();
    piVar5 = (int *)(local_4c[0] + -1);
    piVar9 = (int *)*piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if ((int)piVar9 < 1) {
      psVar15 = (string *)local_2c;
      ppuVar7 = (undefined **)piVar9;
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
      piVar3 = piVar9;
    }
    EventLogger::endEvent(this_00);
  }
  (**(code **)(*(int *)this + 0x278))(this,psVar15,piVar3,ppuVar7);
  if (ai::IAIMain::instance != (int *)0x0) {
    (**(code **)(*ai::IAIMain::instance + 0x4c))(ai::IAIMain::instance);
  }
  (**(code **)(*ref2::world::objectManager + 0x60))(ref2::world::objectManager);
  local_160 = (**(code **)(*ref2::io::networkManager + 0xc))(ref2::io::networkManager);
  local_4c[0] = *(undefined ***)(*(int *)(this + 0x100) + 8);
  local_3c[0] = *(undefined ***)(this + 0x100);
  if (local_4c[0] != local_3c[0]) {
    do {
      GhostManager::reset(*(GhostManager **)(local_4c[0][5] + 0x24));
      local_4c[0][5][10] = 0;
      local_16c[0] = local_4c[0];
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_4c);
      local_3c[0] = *(undefined ***)(this + 0x100);
    } while (local_4c[0] != local_3c[0]);
  }
  local_164 = 0;
  local_16c[0] = &PTR_getType_086c85c8;
  (**(code **)(*(int *)this + 0x210))(this,local_16c,1,local_3c[0]);
  return;
}

