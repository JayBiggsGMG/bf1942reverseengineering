// Original: enterVehicle
// Cleaned: enterVehicle
// Address: 0x081558D0


/* dice::bf::GameServer::enterVehicle(dice::bf::BFPlayer*, dice::ref2::world::IPlayerObject*, bool,
   bool) */

undefined4 __thiscall
dice::bf::GameServer::enterVehicle
          (GameServer *this,BFPlayer *param_1,IPlayerObject *param_2,bool param_3,bool param_4)

{
  uint *puVar1;
  EventLogger *this_00;
  char cVar2;
  int *piVar3;
  BFPlayer *pBVar4;
  uint uVar5;
  uint uVar6;
  bf *this_01;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  BFPlayer *pBVar12;
  string *psVar13;
  StreamableEvent *pSVar14;
  char *pcVar15;
  BFPlayer *pBVar16;
  allocator *paVar17;
  BFPlayer *pBVar18;
  undefined **local_16c [2];
  undefined4 local_164;
  undefined1 local_160;
  undefined2 local_15f;
  uint local_15c [4];
  uint local_14c [4];
  string local_13c [300];
  
  piVar3 = (int *)0x0;
  if (param_2 != (IPlayerObject *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,ref2::world::IID_ICompositeObject);
    in_ECX = extraout_ECX;
  }
  while (piVar3 != (int *)0x0) {
    pBVar4 = (BFPlayer *)
             (**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_IPlayerControlObject,in_ECX,in_ECX);
    if (pBVar4 != (BFPlayer *)0x0) goto LAB_0815594d;
    piVar8 = (int *)piVar3[0x14];
    piVar3 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar8 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar8 + 8))(piVar8,ref2::world::IID_ICompositeObject);
      in_ECX = extraout_ECX_01;
    }
  }
  pBVar4 = (BFPlayer *)0x0;
LAB_0815594d:
  if (pBVar4 != (BFPlayer *)0x0) {
    uVar5 = (**(code **)(*(int *)pBVar4 + 0xc))(pBVar4);
    if (uVar5 == 0) {
      iVar7 = (**(code **)(*(int *)pBVar4 + 0x10))(pBVar4);
      uVar5 = 0;
      if (iVar7 != 0) {
        uVar9 = (**(code **)(*(int *)pBVar4 + 0x10))(pBVar4);
        uVar5 = (**(code **)(*(int *)this + 0x54))(this,uVar9);
      }
    }
    uVar6 = (uint)param_4;
    pBVar12 = pBVar4;
    (**(code **)(*(int *)pBVar4 + 0x20))(pBVar4,param_1,uVar6,uVar5);
    psVar13 = (string *)0x0;
    this_01 = (bf *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    disablePhysics(this_01,(IPlayerObject *)psVar13,SUB41(uVar6,0));
    if (param_3) {
      psVar13 = (string *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      BFPlayer::setDefaultVehicle(param_1,(IPlayerObject *)psVar13);
      cVar2 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
      if ((cVar2 == '\0') &&
         (uVar11 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c)),
         uVar11 == ref2::world::CID_BFSoldierTemplate)) {
        psVar13 = (string *)0x1;
        uVar5 = uVar11;
        ref2::world::BFSoldier::setFirstPerson((BFSoldier *)param_2,true);
        uVar6 = uVar11;
      }
    }
    this_00 = *(EventLogger **)(setup + 0x410);
    if ((this_00 != (EventLogger *)0x0) && (param_1[0x79] != (BFPlayer)0x0)) {
      pBVar18 = setup;
      std::string::string((string *)local_15c,"enterVehicle",(allocator *)local_14c);
      psVar13 = (string *)local_15c;
      pBVar16 = param_1;
      EventLogger::beginEvent(this_00,psVar13,(IPlayer *)param_1);
      LOCK();
      piVar3 = (int *)(local_15c[0] - 4);
      iVar7 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        psVar13 = local_13c;
        pBVar18 = pBVar12;
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] - 0xc));
        pBVar16 = pBVar12;
      }
      iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,psVar13,pBVar16,pBVar18);
      psVar13 = (string *)(**(code **)(**(int **)(iVar7 + 0x4c) + 0x14))(*(int **)(iVar7 + 0x4c));
      std::string::string((string *)local_15c,"vehicle",(allocator *)local_14c);
      EventLogger::addEventParam(this_00,(string *)local_15c,psVar13);
      LOCK();
      piVar3 = (int *)(local_15c[0] - 4);
      iVar7 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      uVar5 = local_15c[0];
      if (iVar7 < 1) {
        uVar5 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] - 0xc));
      }
      paVar17 = (allocator *)local_14c;
      pcVar15 = "pco_id";
      std::string::string((string *)local_15c,"pco_id",paVar17);
      iVar7 = (**(code **)(*(int *)pBVar4 + 0x2c))(pBVar4,pcVar15,paVar17,uVar5);
      EventLogger::addEventParam(this_00,(string *)local_15c,iVar7);
      LOCK();
      piVar3 = (int *)(local_15c[0] - 4);
      iVar7 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] - 0xc));
      }
      std::string::string((string *)local_15c,"is_default",(allocator *)local_14c);
      EventLogger::addEventParam(this_00,(string *)local_15c,(uint)param_3);
      LOCK();
      piVar3 = (int *)(local_15c[0] - 4);
      iVar7 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      uVar5 = local_15c[0];
      if (iVar7 < 1) {
        uVar5 = std::string::_Rep::_M_destroy((allocator *)(local_15c[0] - 0xc));
      }
      std::string::string((string *)local_15c,"is_fake",(allocator *)local_14c);
      uVar6 = (uint)param_4;
      psVar13 = (string *)local_15c;
      EventLogger::addEventParam(this_00,psVar13,uVar6);
      LOCK();
      puVar1 = (uint *)(local_15c[0] - 4);
      uVar11 = *puVar1;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      if ((int)uVar11 < 1) {
        psVar13 = local_13c;
        uVar5 = uVar11;
        std::string::_Rep::_M_destroy((allocator *)(local_15c[0] - 0xc));
        uVar6 = uVar11;
      }
      EventLogger::endEvent(this_00);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,psVar13,uVar6,uVar5);
    pSVar14 = ref2::world::IID_IPlayerControlObjectTemplate;
    (**(code **)(**(int **)(iVar7 + 0x4c) + 8))
              (*(int **)(iVar7 + 0x4c),ref2::world::IID_IPlayerControlObjectTemplate);
    piVar8 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    piVar3 = *(int **)*piVar8;
    if (piVar3 != (int *)*piVar8) {
      do {
        piVar10 = (int *)getBFPlayer((IPlayer *)piVar3[2]);
        cVar2 = (**(code **)(*piVar10 + 0x54))(piVar10);
        if (cVar2 == '\0') break;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)*piVar8);
    }
    iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (*(int *)(iVar7 + 0x68) != 0) {
      if (param_3) {
        local_164 = 0;
        local_16c[0] = &PTR_getType_086c83c8;
        local_160 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
        local_15f = *(undefined2 *)(*(int *)(iVar7 + 0x68) + 4);
        local_15c[0] = *(uint *)(*(int *)(this + 0x100) + 8);
        local_14c[0] = *(uint *)(this + 0x100);
        if (local_15c[0] != local_14c[0]) {
          do {
            if (*(char *)(*(int *)(local_15c[0] + 0x14) + 8) != '\0') {
              pSVar14 = (StreamableEvent *)local_16c;
              uVar5 = local_14c[0];
              GameEventManager::addEvent
                        (*(GameEventManager **)(*(int *)(local_15c[0] + 0x14) + 0x20),pSVar14);
              uVar6 = local_14c[0];
            }
            local_14c[0] = local_15c[0];
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
            local_14c[0] = *(uint *)(this + 0x100);
          } while (local_15c[0] != local_14c[0]);
        }
      }
      else {
        local_164 = 0;
        local_16c[0] = &PTR_getType_086c8448;
        local_160 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
        iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
        local_15f = *(undefined2 *)(*(int *)(iVar7 + 0x68) + 4);
        local_15c[0] = *(uint *)(*(int *)(this + 0x100) + 8);
        local_14c[0] = *(uint *)(this + 0x100);
        if (local_15c[0] != local_14c[0]) {
          do {
            if (*(char *)(*(int *)(local_15c[0] + 0x14) + 8) != '\0') {
              pSVar14 = (StreamableEvent *)local_16c;
              uVar5 = local_14c[0];
              GameEventManager::addEvent
                        (*(GameEventManager **)(*(int *)(local_15c[0] + 0x14) + 0x20),pSVar14);
              uVar6 = local_14c[0];
            }
            local_14c[0] = local_15c[0];
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
            local_14c[0] = *(uint *)(this + 0x100);
          } while (local_15c[0] != local_14c[0]);
        }
      }
      local_16c[0] = &PTR___cxa_pure_virtual_086c85f0;
      if ((this[100] != (GameServer)0x0) &&
         (cVar2 = (**(code **)(*(int *)param_1 + 0x5c))(param_1,pSVar14,uVar6,uVar5),
         piVar3 = ai::IBotManager::instance, cVar2 != '\0')) {
        iVar7 = *ai::IBotManager::instance;
        uVar9 = (**(code **)(*(int *)param_1 + 0x48))(param_1,extraout_ECX_02,0,piVar8);
        (**(code **)(iVar7 + 0x2c))(piVar3,uVar9);
      }
      return 1;
    }
  }
  return 0;
}

