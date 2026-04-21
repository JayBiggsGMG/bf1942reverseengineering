// Original: addBot
// Cleaned: addBot
// Address: 0x084A00D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotManager::addBot(dice::ref2::world::IPlayer*, int, dice::bf::ai::BotMoralAdmin*,
   float*, dice::ref2::world::IObject*) */

undefined4 __thiscall
dice::bf::ai::BotManager::addBot
          (BotManager *this,IPlayer *param_1,int param_2,BotMoralAdmin *param_3,float *param_4,
          IObject *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  BotOrder BVar5;
  uint uVar6;
  AIPlayer *pAVar7;
  IPlayer *pIVar8;
  int iVar9;
  int *piVar10;
  void *pvVar11;
  uint uVar12;
  undefined4 *puVar13;
  WPEmpty *this_00;
  Pos3 *pPVar14;
  undefined4 uVar15;
  UrgencyGenerator **ppUVar16;
  UrgencyMerger *this_01;
  BotOrder *pBVar17;
  BotMemory *pBVar18;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar19;
  longdouble lVar20;
  PlanInterpreter *pPVar21;
  allocator *paVar22;
  allocator *paVar23;
  int *local_18c;
  BotMain *local_16c;
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined4 *local_160;
  BotMemory *local_15c [4];
  _List_node *local_14c [79];
  
  iVar9 = *(int *)(this + 0x20);
  iVar1 = *(int *)(this + 0x24);
  uVar6 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  if (uVar6 <= (uint)(iVar1 - iVar9 >> 2)) {
    return 0;
  }
  for (uVar6 = 0; uVar6 < (uint)(*(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2);
      uVar6 = uVar6 + 1) {
    piVar10 = (int *)**(undefined4 **)(*(int *)(this + 0x20) + uVar6 * 4);
    pAVar7 = (AIPlayer *)(**(code **)(*piVar10 + 0xb4))(piVar10);
    pIVar8 = (IPlayer *)AIPlayer::getPlayer(pAVar7);
    if (pIVar8 == param_1) {
      return 0;
    }
  }
  *(undefined4 *)(this + 0xf0) = 0;
  if (param_5 != (IObject *)0x0) {
    iVar9 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    if (iVar9 != ref2::world::CID_BFPlayer) {
      return 0;
    }
    iVar9 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (iVar9 != *(int *)(param_1 + 0x68)) {
      iVar9 = (**(code **)(*game + 0x70))(game,param_1,0,iVar9);
    }
    piVar10 = (int *)(**(code **)(*(int *)param_5 + 8))
                               (param_5,ref2::world::IID_ICompositeObject,iVar9,iVar9);
    uVar19 = extraout_ECX;
    while (piVar3 = piVar10, piVar3 != (int *)0x0) {
      iVar9 = (**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_IPlayerControlObject,uVar19,uVar19)
      ;
      if (iVar9 != 0) goto LAB_084a01f3;
      piVar2 = (int *)piVar3[0x14];
      piVar10 = (int *)0x0;
      uVar19 = extraout_ECX_00;
      if (piVar2 != (int *)0x0) {
        piVar10 = (int *)(**(code **)(*piVar2 + 8))
                                   (piVar2,ref2::world::IID_ICompositeObject,piVar3,piVar3);
        uVar19 = extraout_ECX_01;
      }
    }
    iVar9 = 0;
LAB_084a01f3:
    if (iVar9 == 0) {
      return 0;
    }
    iVar9 = 0;
    if (param_5 != (IObject *)0x0) {
      iVar9 = (**(code **)(*(int *)param_5 + 8))(param_5,ref2::world::IID_IPlayerObject,0,0);
    }
    if (iVar9 == 0) {
      return 0;
    }
    (**(code **)(*game + 0x6c))(game,param_1,iVar9,0,0);
  }
  iVar9 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  uVar19 = 0;
  if (iVar9 != 0) {
    iVar9 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (*(int *)(iVar9 + 0x58) == 0) {
      uVar19 = 0;
    }
    else {
      piVar10 = (int *)**(int **)(this + 0x1c);
      if (piVar10 == *(int **)(this + 0x1c)) {
        iVar9 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
        ppUVar16 = operator_new__(iVar9 << 2);
        this_01 = operator_new(0x14);
        iVar9 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
        UrgencyMerger::UrgencyMerger(this_01,iVar9,param_4,ppUVar16);
        iVar9 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
        pvVar11 = operator_new__(iVar9 << 2);
        for (uVar6 = 0; uVar12 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance),
            uVar6 < uVar12; uVar6 = uVar6 + 1) {
          *(undefined4 *)((int)pvVar11 + uVar6 * 4) = 0x3f800000;
        }
        pBVar17 = operator_new(8);
        paVar22 = (allocator *)local_14c;
        std::string::string((string *)local_15c,"Idle",paVar22);
        BVar5 = (BotOrder)
                BotBehaviourManager::getBehaviourId
                          (BotBehaviourManager::m_instance,(string *)local_15c);
        *(void **)pBVar17 = pvVar11;
        pBVar17[4] = BVar5;
        LOCK();
        pBVar18 = local_15c[0] + -4;
        paVar23 = *(allocator **)pBVar18;
        *(int *)pBVar18 = *(int *)pBVar18 + -1;
        UNLOCK();
        if ((int)paVar23 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          paVar22 = paVar23;
        }
        pAVar7 = operator_new(4);
        AIPlayer::AIPlayer(pAVar7,(BFPlayer *)param_1);
        lVar20 = (longdouble)
                 (**(code **)(*IAISettings::instance + 0x28))(IAISettings::instance,param_1,paVar22)
        ;
        AIPlayer::setViewDistance(pAVar7,(float)lVar20);
        local_16c = operator_new(0x224);
        iVar9 = *(int *)(this + 0x24);
        iVar1 = *(int *)(this + 0x20);
        pPVar21 = (PlanInterpreter *)0x0;
        pBVar18 = operator_new(0x18);
        BotMemory::BotMemory(pBVar18);
        BotMain::BotMain(local_16c,pAVar7,iVar9 - iVar1 >> 2,param_4,1.0,1.0,0,0.5,pBVar17,param_3,
                         pBVar18,pPVar21,param_2,(UrgencyGenerator *)this_01,ppUVar16);
      }
      else {
        local_16c = (BotMain *)piVar10[2];
        local_15c[0] = (BotMemory *)piVar10;
        pAVar7 = (AIPlayer *)(**(code **)(*(int *)local_16c + 0xb4))(local_16c);
        AIPlayer::setPlayer(pAVar7,param_1);
        (**(code **)(*(int *)local_16c + 0xc0))(local_16c,param_2);
        *(BotMoralAdmin **)(local_16c + 0x80) = param_3;
        *(float **)(local_16c + 0x1c) = param_4;
        iVar9 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
        pvVar11 = operator_new__(iVar9 << 2);
        for (uVar6 = 0; uVar12 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance),
            uVar6 < uVar12; uVar6 = uVar6 + 1) {
          *(undefined4 *)((int)pvVar11 + uVar6 * 4) = 0x3f800000;
        }
        puVar13 = operator_new(8);
        std::string::string((string *)local_15c,"Idle",(allocator *)local_14c);
        uVar4 = BotBehaviourManager::getBehaviourId
                          (BotBehaviourManager::m_instance,(string *)local_15c);
        *(undefined1 *)(puVar13 + 1) = uVar4;
        *puVar13 = pvVar11;
        LOCK();
        piVar10 = (int *)((int)local_15c[0] + -4);
        iVar9 = *piVar10;
        *piVar10 = *piVar10 + -1;
        UNLOCK();
        if (iVar9 < 1) {
          iVar9 = std::string::_Rep::_M_destroy((allocator *)((int)local_15c[0] + -0xc));
        }
        (**(code **)(*(int *)local_16c + 0x1c))(local_16c,0,iVar9,iVar9);
        (**(code **)(*(int *)local_16c + 0x48))(local_16c,puVar13);
        BotMain::calculateMods(local_16c);
        local_14c[0] = (_List_node *)**(undefined4 **)(this + 0x1c);
        pBVar18 = *(BotMemory **)local_14c[0];
        piVar10 = *(int **)(local_14c[0] + 4);
        *(int **)(pBVar18 + 4) = piVar10;
        *piVar10 = (int)pBVar18;
        std::
        __simple_alloc<std::_List_node<dice::bf::ai::Bot*>,std::__default_alloc_template<true,0>>::
        deallocate(local_14c[0],1);
        local_15c[0] = pBVar18;
      }
      (**(code **)(*(int *)local_16c + 0x30))(local_16c,0,pBVar18,pBVar18);
      (**(code **)(*(int *)local_16c + 0x34))(local_16c);
      piVar10 = informationManager;
      uVar6 = (**(code **)(*(int *)local_16c + 0xd0))(local_16c);
      if (((uVar6 & 0xffff) == 0) ||
         (iVar9 = *piVar10 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar9 + -2) != uVar6 >> 0x10))
      {
        local_18c = (int *)0x0;
      }
      else {
        local_18c = *(int **)(iVar9 + -8);
      }
      if (local_18c != (int *)0x0) {
        local_18c[5] = (int)((float)local_18c[5] + _DAT_0866ebd4);
      }
      iVar9 = *(int *)local_16c;
      this_00 = operator_new(0x14);
      pPVar14 = (Pos3 *)(**(code **)(*local_18c + 0x1c))(local_18c);
      WPEmpty::WPEmpty(this_00,pPVar14);
      (**(code **)(iVar9 + 0x44))(local_16c,this_00);
      iVar9 = *(int *)(this + 0x24);
      iVar1 = *(int *)(this + 0x20);
      local_14c[0] = *(_List_node **)(this + 0x2c);
      local_15c[0] = (BotMemory *)
                     std::
                     __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
      if (local_15c[0] != (BotMemory *)0xfffffff8) {
        *(int *)((int)local_15c[0] + 8) = iVar9 - iVar1 >> 2;
      }
      *(_List_node **)local_15c[0] = local_14c[0];
      *(int *)((int)local_15c[0] + 4) = *(int *)((int)local_14c[0] + 4);
      **(int **)((int)local_14c[0] + 4) = (int)local_15c[0];
      *(BotMemory **)((int)local_14c[0] + 4) = local_15c[0];
      local_160 = operator_new(0x5c);
      *local_160 = local_16c;
      local_160[1] = 0;
      local_160[2] = 0;
      local_160[3] = 0;
      local_160[4] = 0;
      *(undefined1 *)(local_160 + 5) = 0;
      local_160[6] = 0;
      local_160[7] = 0;
      local_160[9] = 0;
      local_160[10] = 0;
      local_160[0xb] = 0;
      local_160[0xc] = 0;
      local_160[0xd] = 0;
      local_160[0xe] = 0;
      local_160[0xf] = 0;
      local_160[0x10] = 0;
      local_160[0x11] = 0;
      *(undefined1 *)(local_160 + 0x12) = 1;
      *(undefined1 *)((int)local_160 + 0x49) = 0;
      local_160[0x13] = 0;
      local_160[0x14] = 0;
      local_160[0x15] = 0;
      puVar13 = *(undefined4 **)(this + 0x24);
      if (puVar13 == *(undefined4 **)(this + 0x28)) {
        std::
        vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
        ::_M_insert_aux((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
                         *)(this + 0x20),*(undefined4 *)(this + 0x24),&local_160,local_160);
      }
      else {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = local_160;
        }
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + 4;
      }
      uVar6 = (**(code **)(*(int *)local_16c + 0xac))(local_16c);
      uVar12 = *(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2;
      if (uVar12 < uVar6) {
        local_168 = 0xffffffff;
        if (uVar6 < (uint)(*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2)) {
          std::vector<int,std::allocator<int>>::erase
                    (local_164,(vector<int,std::allocator<int>> *)(this + 0x38),
                     uVar6 * 4 + *(int *)(this + 0x38),*(undefined4 *)(this + 0x3c));
        }
        else {
          std::vector<int,std::allocator<int>>::_M_fill_insert
                    ((vector<int,std::allocator<int>> *)(this + 0x38),*(undefined4 *)(this + 0x3c),
                     uVar6 - uVar12,&local_168);
        }
      }
      iVar9 = *(int *)(this + 0x38);
      uVar15 = (**(code **)(*(int *)local_16c + 0xe0))(local_16c);
      uVar19 = 1;
      *(undefined4 *)(uVar6 * 4 + iVar9) = uVar15;
      *(BotMain **)(this + 0xf0) = local_16c;
    }
  }
  return uVar19;
}

