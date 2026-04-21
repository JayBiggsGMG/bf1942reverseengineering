// Original: BotManager
// Cleaned: BotManager
// Address: 0x0849E300


/* dice::bf::ai::BotManager::BotManager() */

void __thiscall dice::bf::ai::BotManager::BotManager(BotManager *this)

{
  BotInfo **ppBVar1;
  BotInfo *pBVar2;
  void *pvVar3;
  void *__src;
  allocator *paVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  AIPlayer *this_00;
  allocator *this_01;
  BotMemory *this_02;
  allocator *paVar8;
  allocator *__dest;
  undefined4 extraout_ECX;
  allocator *extraout_EDX;
  allocator *extraout_EDX_00;
  allocator *__n;
  size_t sVar9;
  int iVar10;
  char *this_03;
  undefined1 *puVar11;
  UrgencyMerger *pUVar12;
  size_t sVar13;
  allocator *paVar14;
  uint local_1b8;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  int *local_15c [4];
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  void *local_4c;
  int local_48;
  undefined4 local_44;
  allocator local_3c [16];
  BotInfo **local_2c;
  undefined4 local_28;
  int local_24;
  
  IBotManager::IBotManager((IBotManager *)this);
  IBotManagerModifier::IBotManagerModifier((IBotManagerModifier *)(this + 4));
  *(undefined ***)this = &PTR__BotManager_086fd268;
  *(undefined ***)(this + 4) = &PTR__BotManager_086fd360;
  puVar5 = operator_new(0x10);
  local_2c = (BotInfo **)0x0;
  local_28 = 0;
  *puVar5 = 0;
  puVar5[1] = 0;
  local_24 = 0;
  puVar5[2] = 0;
  uVar7 = 0;
  memmove((void *)0x0,(void *)0x0,0);
  puVar5[1] = 0;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPriorityPred>
            (*puVar5,0,uVar7 & 0xffff0000);
  std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
  deallocate(local_2c,local_24 - (int)local_2c >> 2);
  *(undefined4 **)(this + 8) = puVar5;
  puVar5 = operator_new(0x10);
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar5,(allocator *)0x0);
  pvVar3 = (void *)*puVar5;
  sVar9 = local_48 - (int)local_4c;
  sVar13 = sVar9;
  memmove(pvVar3,local_4c,sVar9);
  iVar10 = sVar9 + (int)pvVar3;
  puVar5[1] = iVar10;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPriorityPred>
            (*puVar5,iVar10,sVar13 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_4c);
  *(undefined4 **)(this + 0xc) = puVar5;
  puVar5 = operator_new(0x10);
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar5,(allocator *)0x0);
  pvVar3 = (void *)*puVar5;
  sVar9 = local_48 - (int)local_4c;
  sVar13 = sVar9;
  memmove(pvVar3,local_4c,sVar9);
  iVar10 = sVar9 + (int)pvVar3;
  puVar5[1] = iVar10;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotSensingPriorityPred>
            (*puVar5,iVar10,sVar13 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_4c);
  *(undefined4 **)(this + 0x10) = puVar5;
  puVar5 = operator_new(0x10);
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar5,(allocator *)0x0);
  pvVar3 = (void *)*puVar5;
  sVar9 = local_48 - (int)local_4c;
  sVar13 = sVar9;
  memmove(pvVar3,local_4c,sVar9);
  iVar10 = sVar9 + (int)pvVar3;
  puVar5[1] = iVar10;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPfPriorityPred>
            (*puVar5,iVar10,sVar13 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_4c);
  *(undefined4 **)(this + 0x14) = puVar5;
  uVar6 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x18) = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(this + 0x18);
  uVar6 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x1c) = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)(this + 0x1c) + 4) = *(int *)(this + 0x1c);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  uVar6 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x2c) = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)(this + 0x2c) + 4) = *(int *)(this + 0x2c);
  uVar6 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x30) = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)(this + 0x30) + 4) = *(int *)(this + 0x30);
  uVar6 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x34) = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)(this + 0x34) + 4) = *(int *)(this + 0x34);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  uVar6 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x44) = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)(this + 0x44) + 4) = *(int *)(this + 0x44);
  *(undefined4 *)(this + 0x48) = IAIMain::instance;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0xd8) = puVar5;
  *(undefined4 *)(this + 0xdc) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0xd8) + 4) = 0;
  *(int *)(*(int *)(this + 0xd8) + 8) = *(int *)(this + 0xd8);
  *(int *)(*(int *)(this + 0xd8) + 0xc) = *(int *)(this + 0xd8);
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0xf4] = (BotManager)0x0;
  setLodLevelTicks(this,3,2,1);
  setLodLevelPriority(this,3,2,1);
  paVar8 = (allocator *)&local_164;
  local_164 = 0;
  local_160 = 0x40080000;
  local_16c = 0;
  local_168 = 0x3ff00000;
  local_174 = 0;
  local_170 = 0x3fe00000;
  setPlannedDecisionMakingThreshold(this,(double *)&local_174,(double *)&local_16c,(double *)paVar8)
  ;
  local_17c = 0;
  local_178 = 0x40000000;
  local_184 = 0x9999999a;
  local_180 = 0x3fe99999;
  local_18c = 0x33333333;
  local_188 = 0x3fd33333;
  setUnplannedDecisionMakingThreshold
            (this,(double *)&local_18c,(double *)&local_184,(double *)&local_17c);
  setDecisionMakingInterleave(this,2,2);
  paVar14 = (allocator *)0x1;
  this_03 = (char *)0x1;
  setSensingQuotient(this,1,1);
  setSystemQuotient(this,0x14,0x28,0x28);
  uVar7 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  if (0x3fffffff < uVar7) {
    std::__throw_length_error("vector::reserve");
  }
  this_01 = *(allocator **)(this + 0x20);
  if ((uint)(*(int *)(this + 0x28) - (int)this_01 >> 2) < uVar7) {
    __n = (allocator *)(*(int *)(this + 0x24) - (int)this_01);
    __dest = (allocator *)
             std::
             __simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>
             ::allocate(uVar7);
    paVar4 = __dest;
    paVar14 = __n;
    memmove(__dest,this_01,(size_t)__n);
    this_01 = paVar4;
    this_03 = (char *)(*(int *)(this + 0x28) - (int)*(BotInfo ***)(this + 0x20) >> 2);
    std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
    deallocate(*(BotInfo ***)(this + 0x20),(uint)this_03);
    *(allocator **)(this + 0x20) = __dest;
    *(allocator **)(this + 0x24) = __dest + ((int)__n >> 2) * 4;
    *(allocator **)(this + 0x28) = __dest + uVar7 * 4;
  }
  local_1b8 = 0;
  while( true ) {
    iVar10 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance,this_03,paVar14,paVar8)
    ;
    if (iVar10 <= (int)local_1b8) break;
    this_00 = operator_new(4);
    AIPlayer::AIPlayer(this_00);
    if (this_00 == (AIPlayer *)0x0) {
      paVar8 = extraout_EDX;
      std::string::string((string *)&local_4c,"",local_3c);
      paVar14 = (allocator *)local_14c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)&local_2c,"",paVar14);
      pUVar12 = (UrgencyMerger *)local_15c;
      ref2::Debug::Debug(local_13c,4,&local_2c,0,&local_4c,puVar11,paVar14,paVar8);
      this_03 = "AI::Allocation failed";
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      LOCK();
      ppBVar1 = local_2c + -1;
      pBVar2 = *ppBVar1;
      *ppBVar1 = *ppBVar1 + -1;
      UNLOCK();
      if ((int)pBVar2 < 1) {
        paVar8 = this_01;
        std::string::_Rep::_M_destroy((allocator *)(local_2c + -3));
        this_03 = (char *)pUVar12;
        paVar14 = this_01;
      }
      std::string::~string((string *)&local_4c);
    }
    iVar10 = (**(code **)(*IAISettings::instance + 0xc))
                       (IAISettings::instance,this_03,paVar14,paVar8);
    paVar14 = operator_new__(iVar10 << 2);
    this_03 = operator_new(0x14);
    iVar10 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
    UrgencyMerger::UrgencyMerger
              ((UrgencyMerger *)this_03,iVar10,(float *)0x0,(UrgencyGenerator **)paVar14);
    this_01 = operator_new(0x224);
    this_02 = operator_new(0x18);
    paVar8 = (allocator *)BotMemory::BotMemory(this_02);
    if (this_02 == (BotMemory *)0x0) {
      uVar6 = extraout_ECX;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar8 = local_3c;
      puVar11 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar8);
      ref2::Debug::Debug(local_13c,4,&local_4c,0,local_15c,puVar11,paVar8,uVar6);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_4c + -0xc));
      paVar8 = (allocator *)std::string::~string((string *)local_15c);
    }
    BotMain::BotMain((BotMain *)this_01,this_00,local_1b8,(float *)0x0,1.0,1.0,0,0.5,(BotOrder *)0x0
                     ,(BotMoralAdmin *)0x0,this_02,(PlanInterpreter *)0x0,0,
                     (UrgencyGenerator *)this_03,(UrgencyGenerator **)paVar14);
    if (this_01 == (allocator *)0x0) {
      paVar8 = extraout_EDX_00;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar14 = local_3c;
      std::string::string((string *)&local_4c,"",paVar14);
      ref2::Debug::Debug(local_13c,4,&local_4c,0,(string *)local_15c);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      this_03 = (char *)&local_2c;
      std::string::_Rep::_M_dispose((allocator *)((int)local_4c + -0xc));
      std::string::~string((string *)local_15c);
    }
    local_14c[0] = *(int *)(this + 0x1c);
    local_15c[0] = (int *)std::
                          __simple_alloc<std::_List_node<dice::bf::ai::Bot*>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
    if (local_15c[0] != (int *)0xfffffff8) {
      local_15c[0][2] = (int)this_01;
    }
    *local_15c[0] = local_14c[0];
    local_15c[0][1] = *(int *)(local_14c[0] + 4);
    **(int **)(local_14c[0] + 4) = (int)local_15c[0];
    *(int **)(local_14c[0] + 4) = local_15c[0];
    local_1b8 = local_1b8 + 1;
  }
  uVar7 = *(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2;
  local_190 = 0xffffffff;
  if (uVar7 < 0x101) {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x38),*(undefined4 *)(this + 0x3c),
               0x100 - uVar7,&local_190);
  }
  else {
    __src = *(void **)(this + 0x3c);
    pvVar3 = (void *)(*(int *)(this + 0x38) + 0x400);
    memmove(pvVar3,__src,0);
    *(uint *)(this + 0x3c) = *(int *)(this + 0x3c) - ((int)__src - (int)pvVar3 & 0xfffffffcU);
  }
  return;
}

