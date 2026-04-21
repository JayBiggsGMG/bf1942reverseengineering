// Original: exitVehicle
// Cleaned: exitVehicle
// Address: 0x08155330


/* dice::bf::GameServer::exitVehicle(dice::bf::BFPlayer*, bool) */

undefined4 __thiscall
dice::bf::GameServer::exitVehicle(GameServer *this,BFPlayer *param_1,bool param_2)

{
  int *piVar1;
  EventLogger *this_00;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  BFPlayer *pBVar6;
  int iVar7;
  string *psVar8;
  int iVar9;
  undefined4 uVar10;
  bf *pbVar11;
  ICompositeObject *pIVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined1 uVar13;
  undefined4 unaff_ESI;
  IPlayerObject *pIVar14;
  uint uVar15;
  undefined1 uVar16;
  BFPlayer *pBVar17;
  uint uVar18;
  BFPlayer *pBVar19;
  int *local_178;
  int local_174;
  BFPlayer *local_15c [4];
  undefined **local_14c [2];
  undefined4 local_144;
  undefined1 local_140;
  undefined1 local_13f;
  string local_13c [300];
  
  local_174 = 0;
  iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  if (iVar3 != 0) {
    pIVar14 = (IPlayerObject *)0x0;
    uVar10 = unaff_ESI;
    pbVar11 = (bf *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    reenablePhysics(pbVar11,pIVar14,SUB41(uVar10,0));
  }
  piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
  piVar5 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_ICompositeObject);
  }
  while (uVar10 = ref2::world::IID_IPlayerControlObject, piVar4 = piVar5,
        ref2::world::IID_IPlayerControlObject = uVar10, piVar4 != (int *)0x0) {
    local_178 = (int *)(**(code **)(*piVar4 + 8))(piVar4,uVar10,piVar4,piVar4);
    unaff_ESI = uVar10;
    if (local_178 != (int *)0x0) goto LAB_081553c6;
    piVar1 = (int *)piVar4[0x14];
    piVar5 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar4,piVar4);
    }
  }
  local_178 = (int *)0x0;
LAB_081553c6:
  if (local_178 == (int *)0x0) {
    uVar10 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pBVar6 = (BFPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
    if ((param_1 == pBVar6) &&
       (cVar2 = (**(code **)(*local_178 + 0x68))(local_178), cVar2 == '\x01')) {
      (**(code **)(*(int *)this + 0x9c))(this,0xffffffff,unaff_ESI,unaff_ESI);
    }
    if ((((param_1[0x79] == (BFPlayer)0x0) && (*(int *)(param_1 + 0x68) != 0)) &&
        (piVar5 = *(int **)(*(int *)(param_1 + 0x68) + 0x4c),
        iVar7 = (**(code **)(*piVar5 + 0xc))(piVar5), iVar7 != ref2::world::CID_FreeCameraTemplate))
       && (*(int *)(param_1 + 0x6c) == -1)) {
      iVar7 = 0;
      piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      if (piVar5 != (int *)0x0) {
        uVar15 = ref2::world::CID_SeatObjectTemplate;
        uVar18 = ref2::world::CID_PlayerControlObjectTemplate;
        pIVar12 = (ICompositeObject *)
                  (**(code **)(*piVar5 + 0x7c))
                            (piVar5,ref2::world::CID_SeatObjectTemplate,
                             ref2::world::CID_PlayerControlObjectTemplate,0);
        iVar7 = ref2::world::internalFindFirstChildOfCID(pIVar12,uVar15,uVar18);
      }
      uVar13 = 1;
      (**(code **)(*local_178 + 0x28))(local_178);
      if (((iVar7 == 0) && (local_174 = (**(code **)(*local_178 + 0x10))(local_178), local_174 != 0)
          ) && (((*(byte *)(local_174 + 4) ^ 1) & 1) != 0)) {
        local_174 = 0;
      }
    }
    else {
      this_00 = *(EventLogger **)(setup + 0x410);
      if (this_00 != (EventLogger *)0x0) {
        pBVar19 = setup;
        std::string::string((string *)local_15c,"exitVehicle",(allocator *)local_14c);
        psVar8 = (string *)local_15c;
        pBVar17 = param_1;
        EventLogger::beginEvent(this_00,psVar8,(IPlayer *)param_1);
        LOCK();
        pBVar6 = local_15c[0] + -4;
        iVar7 = *(int *)pBVar6;
        *(int *)pBVar6 = *(int *)pBVar6 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          psVar8 = local_13c;
          pBVar17 = local_15c[0];
          pBVar19 = local_15c[0];
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,psVar8,pBVar17,pBVar19);
        psVar8 = (string *)(**(code **)(**(int **)(iVar7 + 0x4c) + 0x14))(*(int **)(iVar7 + 0x4c));
        std::string::string((string *)local_15c,"vehicle",(allocator *)local_14c);
        EventLogger::addEventParam(this_00,(string *)local_15c,psVar8);
        LOCK();
        pBVar6 = local_15c[0] + -4;
        iVar7 = *(int *)pBVar6;
        *(int *)pBVar6 = *(int *)pBVar6 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        std::string::string((string *)local_15c,"is_fake",(allocator *)local_14c);
        EventLogger::addEventParam(this_00,(string *)local_15c,(uint)param_2);
        LOCK();
        pBVar6 = local_15c[0] + -4;
        iVar7 = *(int *)pBVar6;
        *(int *)pBVar6 = *(int *)pBVar6 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        EventLogger::endEvent(this_00);
      }
      iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      uVar13 = 0;
      (**(code **)(**(int **)(iVar7 + 0x4c) + 8))
                (*(int **)(iVar7 + 0x4c),ref2::world::IID_IPlayerControlObjectTemplate);
      (**(code **)(*local_178 + 0x24))(local_178,param_2);
      iVar7 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      if (iVar7 != 0) {
        pIVar14 = (IPlayerObject *)0x0;
        pbVar11 = (bf *)(**(code **)(*(int *)param_1 + 0x3c))(param_1,0,iVar7,iVar7);
        uVar16 = (undefined1)iVar7;
        disablePhysics(pbVar11,pIVar14,(bool)uVar16);
        pIVar14 = (IPlayerObject *)0x0;
        pbVar11 = (bf *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        resetPhysics(pbVar11,pIVar14,(bool)uVar16);
      }
    }
    local_15c[0] = *(BFPlayer **)(*(int *)(this + 0x100) + 8);
    local_14c[0] = *(undefined ***)(this + 0x100);
    if (local_15c[0] != (BFPlayer *)local_14c[0]) {
      do {
        if ((*(undefined **)((int)local_15c[0] + 0x14))[8] != '\0') {
          local_140 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
          local_144 = 0;
          local_14c[0] = &PTR_getType_086c8388;
          local_13f = uVar13;
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(undefined **)((int)local_15c[0] + 0x14) + 0x20),
                     (StreamableEvent *)local_14c);
          local_14c[0] = &PTR___cxa_pure_virtual_086c85f0;
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c[0] = *(undefined ***)(this + 0x100);
      } while (local_15c[0] != (BFPlayer *)local_14c[0]);
    }
    iVar7 = *(int *)(param_1 + 0x6c);
    if (iVar7 != -1) {
      piVar5 = (int *)(**(code **)(*ref2::world::objectManager + 0x20))
                                (ref2::world::objectManager,iVar7,uVar13,uVar13);
      iVar7 = extraout_ECX;
      if ((piVar5 != (int *)0x0) &&
         (iVar9 = (**(code **)(*piVar5 + 8))
                            (piVar5,ref2::world::IID_IPlayerObject,local_14c,local_14c),
         iVar7 = extraout_ECX_00, iVar9 != 0)) {
        (**(code **)(*(int *)this + 0x6c))(this,param_1,iVar9,0,1);
        iVar7 = extraout_ECX_03;
      }
      *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
      if (param_1[0x79] == (BFPlayer)0x0) {
        (**(code **)(*(int *)this + 0x70))(this,param_1,0,uVar13);
        iVar7 = extraout_ECX_02;
      }
    }
    if (local_174 != 0) {
      (**(code **)(*(int *)this + 0x54))(this,local_174,iVar7,iVar7);
    }
    if (this[100] != (GameServer)0x0) {
      uVar10 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
      piVar5 = ai::IBotManager::instance;
      if ((char)uVar10 == '\0') {
        (**(code **)(*ai::IAIMain::instance + 0x60))
                  (ai::IAIMain::instance,*(undefined4 *)(iVar3 + 0x58),local_174,local_174);
      }
      else {
        iVar7 = *ai::IBotManager::instance;
        uVar10 = (**(code **)(*(int *)param_1 + 0x48))
                           (param_1,extraout_ECX_01,*(undefined4 *)(iVar3 + 0x58),uVar10);
        (**(code **)(iVar7 + 0x2c))(piVar5,uVar10);
      }
    }
    uVar10 = 1;
  }
  return uVar10;
}

