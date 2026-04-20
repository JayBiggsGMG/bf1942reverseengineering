// Original: decisionMaking
// Cleaned: decisionMaking
// Address: 0x08527690


/* WARNING: Removing unreachable block (ram,0x08527985) */
/* dice::bf::ai::BotMain::decisionMaking(double const&) */

int __thiscall dice::bf::ai::BotMain::decisionMaking(BotMain *this,double *param_1)

{
  float fVar1;
  double dVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  _List_node *p_Var6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  BotMain BVar10;
  char cVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  BAPATrigger *pBVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  BotMain *pBVar20;
  BotMain *extraout_ECX;
  BotMain *extraout_ECX_00;
  BotMain *pBVar21;
  BotMain *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  string *unaff_ESI;
  BotMain *pBVar22;
  longdouble lVar23;
  longdouble lVar24;
  undefined8 uVar25;
  _List_node *p_Var26;
  undefined4 uVar27;
  undefined1 *puVar28;
  allocator *paVar29;
  BotMain *pBVar30;
  int local_2c0;
  int local_2bc;
  int local_29c;
  uint local_290;
  char local_27d [241];
  _List_node *local_18c [4];
  _List_node *local_17c [4];
  _List_node *local_16c [4];
  undefined4 local_15c [4];
  _List_node *local_14c [4];
  _List_node *local_13c [4];
  ostream local_12c [224];
  _List_node *local_4c;
  _List_node *local_3c;
  _List_node *local_2c [7];
  
  local_2c[0] = (_List_node *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(_List_node **)local_2c[0] = local_2c[0];
  *(_List_node **)(local_2c[0] + 4) = local_2c[0];
  bVar9 = false;
  local_29c = 0;
  iVar5 = **(int **)(this + 0x4c);
  stepMoveInclination(this);
  BVar10 = (BotMain)stepFireInclination(this);
  if (this[0x58] == (BotMain)0x0) {
    unaff_ESI = *(string **)(this + 0xa0);
    piVar12 = (int *)AIPlayer::getCurrentVehicle((AIPlayer *)unaff_ESI);
    if (piVar12 == (int *)0x0) {
      BVar10 = (BotMain)0x1;
      *(undefined4 *)(this + 0x90) = 0xffffffff;
      this[0x58] = (BotMain)0x1;
      unaff_ESI = (string *)this;
    }
    else {
      iVar13 = (**(code **)(*piVar12 + 0x58))(piVar12,*(undefined4 *)(this + 0x30));
      BVar10 = (BotMain)(iVar13 != *(int *)(this + 0x90));
      this[0x58] = BVar10;
    }
    if (BVar10 == (BotMain)0x0) goto LAB_085277cb;
  }
  cVar11 = (**(code **)(*(int *)this + 0x30))(this,local_27d,BVar10,BVar10);
  if (cVar11 == '\0') {
    if (this[0x59] != (BotMain)0x0) {
      (**(code **)(*(int *)this + 0x34))(this);
      this[0x59] = (BotMain)0x0;
      piVar12 = (int *)(**(code **)(*IAIMain::instance + 0x30))
                                 (IAIMain::instance,*(undefined4 *)(this + 0x30));
      uVar27 = *(undefined4 *)(this + 0x18);
      iVar13 = *piVar12;
      goto LAB_085277bd;
    }
  }
  else {
    piVar12 = *(int **)(this + 0x74);
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 8))(piVar12);
      *(undefined4 *)(this + 0x74) = 0;
      this[0x14] = (BotMain)0x1;
    }
    if (local_27d[0] == '\0') {
LAB_08527efb:
      pBVar16 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
      uVar25 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      uVar27 = (undefined4)((ulonglong)uVar25 >> 0x20);
      puVar15 = (undefined4 *)uVar25;
      puVar15[1] = 0;
      *puVar15 = &PTR_evaluate_0870abc8;
      if (puVar15 == (undefined4 *)0x0) {
        unaff_ESI = (string *)local_18c;
        std::string::string(unaff_ESI,"",(allocator *)local_17c);
        paVar29 = (allocator *)local_15c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)local_16c,"",paVar29);
        ref2::Debug::Debug((Debug *)local_13c,4,(string *)local_16c,0,unaff_ESI,puVar28,paVar29,
                           uVar27);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_13c);
        std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
        std::string::~string(unaff_ESI);
      }
      puVar17 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
      puVar17[1] = 0;
      *puVar17 = &PTR_evaluate_0870abe0;
      puVar18 = puVar17;
      if (puVar17 == (undefined4 *)0x0) {
        unaff_ESI = (string *)local_18c;
        uVar27 = extraout_ECX_02;
        std::string::string(unaff_ESI,"",(allocator *)local_17c);
        paVar29 = (allocator *)local_15c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)local_16c,"",paVar29);
        ref2::Debug::Debug((Debug *)local_13c,4,(string *)local_16c,0,unaff_ESI,puVar28,paVar29,
                           uVar27);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_13c);
        std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
        puVar18 = (undefined4 *)std::string::~string(unaff_ESI);
      }
      BAPATrigger::BAPATrigger(pBVar16,0xe,puVar17,puVar15,0x4000,0,0xffffffff,puVar18);
      if (pBVar16 == (BAPATrigger *)0x0) {
        std::string::string((string *)local_18c,"",(allocator *)local_17c);
        paVar29 = (allocator *)local_15c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)local_16c,"",paVar29);
        ref2::Debug::Debug((Debug *)local_13c,4,(string *)local_16c,0,(string *)local_18c,puVar28,
                           paVar29,unaff_ESI);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_13c);
        std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
        std::string::~string((string *)local_18c);
      }
      *(BAPATrigger **)(this + 0x74) = pBVar16;
      *(BotMain **)(pBVar16 + 4) = this;
      this[0x59] = (BotMain)0x1;
      *(undefined4 *)(this + 0x90) = 0xffffffff;
      std::_List_base<int,std::allocator<int>>::clear
                ((_List_base<int,std::allocator<int>> *)local_2c);
      std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
      return 0;
    }
    uVar19 = *(uint *)(this + 0x90) & 0xffff;
    if ((uVar19 == 0) ||
       (iVar13 = *informationManager + uVar19 * 8,
       (uint)*(ushort *)(iVar13 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
      iVar13 = 0;
    }
    else {
      iVar13 = *(int *)(iVar13 + -8);
    }
    unaff_ESI = (string *)this;
    if (iVar13 == 0) goto LAB_08527efb;
    (**(code **)(*(int *)this + 0x34))(this);
    piVar12 = (int *)(**(code **)(*IAIMain::instance + 0x30))
                               (IAIMain::instance,*(undefined4 *)(this + 0x30));
    uVar27 = *(undefined4 *)(this + 0x18);
    iVar13 = *piVar12;
LAB_085277bd:
    (**(code **)(iVar13 + 0x40))(piVar12,uVar27);
  }
  this[0x58] = (BotMain)0x0;
LAB_085277cb:
  p_Var26 = IAITimer::instance;
  lVar23 = (longdouble)(**(code **)(*(int *)IAITimer::instance + 0x10))(IAITimer::instance);
  if (this[0x5a] != (BotMain)0x0) {
    this[0x14] = (BotMain)0x1;
    this[0x5a] = (BotMain)0x0;
  }
  if (this[0x14] != (BotMain)0x0) {
    puVar15 = *(undefined4 **)(this + 0x4c);
    p_Var26 = IAITimer::instance;
    lVar24 = (longdouble)(**(code **)(*(int *)IAITimer::instance + 8))(IAITimer::instance);
    *puVar15 = 0xffffffff;
    *(double *)(puVar15 + 4) = (double)lVar24;
  }
  local_290 = 0;
  iVar13 = *(int *)(this + 100);
  pBVar21 = this;
  do {
    if ((uint)(*(int *)(this + 0x68) - iVar13 >> 2) <= local_290) {
      if ((this[0x14] != (BotMain)0x0) ||
         (cVar11 = (**(code **)(**(int **)(this + 0x98) + 0x1c))
                             (*(undefined4 *)(this + 0x98),this,0x3f5eb852,0x3f933333),
         cVar11 != '\0')) {
        (**(code **)(**(int **)(this + 0x98) + 0x10))
                  (*(undefined4 *)(this + 0x98),this,pBVar21,pBVar21);
      }
      piVar14 = (int *)(**(code **)(**(int **)(this + 0x98) + 0x20))(*(int **)(this + 0x98));
      bVar3 = *(byte *)(piVar14 + 1);
      puVar8 = *(uint **)(this + 0x4c);
      lVar23 = (longdouble)(**(code **)(*(int *)IAITimer::instance + 8))(IAITimer::instance);
      *puVar8 = (uint)bVar3;
      *(double *)(puVar8 + 4) = (double)lVar23;
      piVar12 = *(int **)(this + 0x74);
      pBVar21 = this;
      if (piVar12 != (int *)0x0) {
        if (this[0x14] == (BotMain)0x0) {
          piVar12[1] = (int)piVar14;
        }
        else {
          (**(code **)(*piVar12 + 8))(piVar12);
          *(undefined4 *)(this + 0x74) = 0;
          pBVar21 = extraout_ECX_01;
        }
      }
      iVar13 = (**(code **)(*piVar14 + 0x2c))(piVar14,this,pBVar21,pBVar21);
      iVar5 = *(int *)(this + 0x74);
      if (iVar5 != iVar13) {
        if (iVar5 != 0) {
          *(BotMain **)(iVar5 + 4) = this;
          piVar12 = *(int **)(this + 0x74);
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 8))(piVar12);
          }
          *(undefined4 *)(this + 0x74) = 0;
        }
        resetAllControls(this,true,true,true);
      }
      *(int *)(this + 0x74) = iVar13;
      if (iVar13 == 0) {
        this[0x14] = (BotMain)0x1;
      }
      else {
        this[0x14] = (BotMain)0x0;
        this[0x15] = (BotMain)0x0;
        *(BotMain **)(iVar13 + 4) = this;
      }
      local_3c = *(_List_node **)local_2c[0];
      if (local_3c != local_2c[0]) {
        do {
          uVar4 = *(undefined2 *)(local_3c + 8);
          local_17c[0] = *(_List_node **)
                          ((uint)*(byte *)(*(int *)(*(int *)(this + 0x70) +
                                                   *(int *)(local_3c + 8) * 4) + 5) * 4 +
                          *(int *)(this + 100));
          local_18c[0] = local_2c[0];
          puVar15 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0xc);
          if (puVar15 != (undefined4 *)0xfffffff8) {
            *(undefined2 *)(puVar15 + 2) = uVar4;
          }
          *puVar15 = local_17c[0];
          puVar15[1] = *(undefined4 *)(local_17c[0] + 4);
          **(undefined4 **)(local_17c[0] + 4) = puVar15;
          *(undefined4 **)(local_17c[0] + 4) = puVar15;
          local_3c = *(_List_node **)local_3c;
        } while (local_3c != local_2c[0]);
      }
      local_18c[0] = local_2c[0];
      std::_List_base<int,std::allocator<int>>::clear
                ((_List_base<int,std::allocator<int>> *)local_2c);
      std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
      return local_29c;
    }
    do {
      iVar13 = *(int *)(this + 100);
      pBVar21 = (BotMain *)(iVar13 + local_290 * 4);
      p_Var6 = *(_List_node **)*(_List_node **)pBVar21;
      if (p_Var6 == *(_List_node **)pBVar21) goto LAB_0852798b;
      pBVar22 = (BotMain *)(uint)*(ushort *)(p_Var6 + 8);
      iVar13 = *(int *)(this + 0x70);
      local_18c[0] = p_Var6;
      if (*(int *)(iVar13 + (int)pBVar22 * 4) == 0) {
        p_Var26 = *(_List_node **)*(_List_node **)pBVar21;
        p_Var6 = *(_List_node **)p_Var26;
        pBVar20 = *(BotMain **)(p_Var26 + 4);
        *(BotMain **)(p_Var6 + 4) = pBVar20;
        *(_List_node **)pBVar20 = p_Var6;
        uVar27 = 1;
        pBVar30 = pBVar20;
        local_17c[0] = p_Var26;
        std::__simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>::
        deallocate(p_Var26,1);
        local_18c[0] = p_Var6;
      }
      else {
        pBVar21 = pBVar22;
        if (bVar9) goto LAB_085279b1;
        fVar1 = *(float *)(*(int *)(this + 0x60) + (int)pBVar22 * 4);
        lVar24 = (longdouble)fVar1;
        pBVar20 = this;
        if (this[0x14] == (BotMain)0x0) {
          lVar24 = (longdouble)(**(code **)(*(int *)IAITimer::instance + 8))(IAITimer::instance);
          lVar24 = (longdouble)
                   BotMemory::modifyBehaviourUrgency
                             (*(BotMemory **)(this + 0x4c),
                              *(BotBehaviour **)(*(int *)(this + 0x70) + (int)pBVar22 * 4),
                              (double)lVar24);
          iVar13 = *(int *)(this + 0x70);
          lVar24 = lVar24 * (longdouble)
                            *(float *)(*(int *)(*(int *)(iVar13 + iVar5 * 4) + 0x18) +
                                      (int)pBVar22 * 4) * (longdouble)fVar1;
          pBVar20 = extraout_ECX_00;
        }
        if ((longdouble)0 < lVar24) {
          local_29c = local_29c + 1;
          (**(code **)(**(int **)(iVar13 + (int)pBVar22 * 4) + 0x28))
                    (*(undefined4 *)(*(int *)(this + 0x70) + (int)pBVar22 * 4),this,1,(float)lVar24)
          ;
          pBVar20 = extraout_ECX;
        }
        pBVar21 = *(BotMain **)(this + 100);
        local_17c[0] = (_List_node *)**(undefined4 **)(pBVar21 + local_290 * 4);
        iVar13 = *(int *)local_17c[0];
        piVar12 = *(int **)(local_17c[0] + 4);
        *(int **)(iVar13 + 4) = piVar12;
        *piVar12 = iVar13;
        uVar27 = 1;
        pBVar30 = pBVar20;
        std::__simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>::
        deallocate(local_17c[0],1);
        p_Var26 = (_List_node *)0x0;
        local_17c[0] = local_2c[0];
        local_18c[0] = (_List_node *)iVar13;
        local_18c[0] = (_List_node *)
                       std::
                       __simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::
                       allocate(1);
        if (local_18c[0] != (_List_node *)0xfffffff8) {
          *(BotMain **)(local_18c[0] + 8) = pBVar22;
        }
        *(_List_node **)local_18c[0] = local_17c[0];
        *(undefined4 *)(local_18c[0] + 4) = *(undefined4 *)(local_17c[0] + 4);
        **(undefined4 **)(local_17c[0] + 4) = local_18c[0];
        *(_List_node **)(local_17c[0] + 4) = local_18c[0];
        pBVar22 = pBVar21;
      }
      pBVar21 = pBVar22;
      if (bVar9) goto LAB_085279b1;
      dVar2 = *param_1;
      p_Var26 = IAITimer::instance;
      lVar24 = (longdouble)
               (**(code **)(*(int *)IAITimer::instance + 0x10))
                         (IAITimer::instance,uVar27,pBVar20,pBVar30);
    } while (lVar24 < (longdouble)((double)lVar23 + dVar2));
    pBVar21 = (BotMain *)param_1;
    if (local_290 == 0) {
      local_290 = 1;
    }
LAB_085279b1:
    local_2bc = local_290 * 4;
    local_2c0 = local_2bc + -4;
    while( true ) {
      iVar13 = *(int *)(this + 100);
      bVar9 = true;
      if ((uint)(*(int *)(this + 0x68) - iVar13 >> 2) <= local_290) break;
      local_4c = (_List_node *)**(undefined4 **)(local_2bc + iVar13);
      while (local_18c[0] = *(_List_node **)(local_2bc + iVar13), local_4c != local_18c[0]) {
        uVar19 = (uint)*(ushort *)(local_4c + 8);
        iVar13 = *(int *)(this + 0x70);
        if (*(int *)(iVar13 + uVar19 * 4) == 0) {
          local_17c[0] = local_4c;
          local_18c[0] = *(_List_node **)local_4c;
          local_16c[0] = local_4c;
          piVar12 = *(int **)(local_4c + 4);
          p_Var6 = *(_List_node **)local_4c;
          *piVar12 = (int)p_Var6;
          *(int **)(p_Var6 + 4) = piVar12;
          p_Var26 = local_4c;
          std::__default_alloc_template<true,0>::deallocate(local_4c,0xc);
          local_4c = local_18c[0];
          iVar13 = *(int *)(this + 100);
          local_17c[0] = p_Var6;
        }
        else {
          if (this[0x14] == (BotMain)0x0) {
            iVar7 = *(int *)(this + 0x60);
            p_Var26 = IAITimer::instance;
            lVar24 = (longdouble)(**(code **)(*(int *)IAITimer::instance + 8))(IAITimer::instance);
            lVar24 = (longdouble)
                     BotMemory::modifyBehaviourUrgency
                               (*(BotMemory **)(this + 0x4c),
                                *(BotBehaviour **)(*(int *)(this + 0x70) + uVar19 * 4),
                                (double)lVar24);
            iVar13 = *(int *)(this + 0x70);
            lVar24 = lVar24 * (longdouble)*(float *)(iVar7 + uVar19 * 4) *
                     (longdouble)
                     *(float *)(*(int *)(*(int *)(iVar13 + iVar5 * 4) + 0x18) + uVar19 * 4);
          }
          else {
            lVar24 = (longdouble)*(float *)(*(int *)(this + 0x60) + uVar19 * 4);
          }
          if ((longdouble)0 < lVar24) {
            p_Var26 = *(_List_node **)(*(int *)(this + 0x70) + uVar19 * 4);
            (**(code **)(**(int **)(iVar13 + uVar19 * 4) + 0x28))(p_Var26,this,0,(float)lVar24);
          }
          local_4c = *(_List_node **)local_4c;
          iVar13 = *(int *)(this + 100);
        }
      }
      local_18c[0] = *(_List_node **)(local_2c0 + *(int *)(this + 100));
      local_17c[0] = (_List_node *)**(undefined4 **)(local_2bc + *(int *)(this + 100));
      local_16c[0] = *(_List_node **)(local_2bc + *(int *)(this + 100));
      local_15c[0] = local_16c[0];
      local_14c[0] = local_17c[0];
      local_13c[0] = local_18c[0];
      std::list<unsigned_short,std::allocator<unsigned_short>>::
      _M_insert_dispatch<std::_List_iterator<unsigned_short,unsigned_short&,unsigned_short*>>
                (local_2c0 + iVar13,local_13c,local_14c,local_15c,(uint)p_Var26 & 0xffff0000);
      local_17c[0] = *(_List_node **)(local_2bc + *(int *)(this + 100));
      local_16c[0] = (_List_node *)**(undefined4 **)(local_2bc + *(int *)(this + 100));
      pBVar21 = (BotMain *)local_16c;
      p_Var26 = (_List_node *)local_18c;
      std::list<unsigned_short,std::allocator<unsigned_short>>::erase
                (p_Var26,local_2bc + *(int *)(this + 100),pBVar21,local_17c);
      local_2bc = local_2bc + 4;
      local_2c0 = local_2c0 + 4;
      local_290 = local_290 + 1;
    }
LAB_0852798b:
    local_290 = local_290 + 1;
  } while( true );
}

