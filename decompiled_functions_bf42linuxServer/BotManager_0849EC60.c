// Original: BotManager
// Cleaned: BotManager
// Address: 0x0849EC60


/* dice::bf::ai::BotManager::BotManager() */

void __thiscall dice::bf::ai::BotManager::BotManager(BotManager *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  Bot **ppBVar3;
  AIPlayer *this_00;
  UrgencyGenerator **ppUVar4;
  UrgencyMerger *this_01;
  BotMemory *this_02;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar5;
  undefined4 extraout_EDX;
  int iVar6;
  size_t sVar7;
  undefined1 *puVar8;
  BotMain *this_03;
  allocator *paVar9;
  BotMain *pBVar10;
  uint local_1a4;
  undefined4 local_19c;
  BotMain *local_198;
  undefined4 local_194;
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
  undefined1 local_160 [4];
  Bot *local_15c [4];
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  void *local_4c;
  int local_48;
  undefined4 local_44;
  allocator local_3c [16];
  void *local_2c;
  int local_28;
  undefined4 local_24;
  
  IBotManager::IBotManager((IBotManager *)this);
  IBotManagerModifier::IBotManagerModifier((IBotManagerModifier *)(this + 4));
  *(undefined ***)this = &PTR__BotManager_086fd268;
  *(undefined ***)(this + 4) = &PTR__BotManager_086fd360;
  puVar1 = operator_new(0x10);
  local_2c = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar1,(allocator *)0x0);
  sVar7 = local_28 - (int)local_2c;
  iVar6 = (int)*puVar1 + sVar7;
  memmove((void *)*puVar1,local_2c,sVar7);
  puVar1[1] = iVar6;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPriorityPred>
            (*puVar1,iVar6,sVar7 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_2c);
  *(undefined4 **)(this + 8) = puVar1;
  puVar1 = operator_new(0x10);
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar1,(allocator *)0x0);
  sVar7 = local_48 - (int)local_4c;
  iVar6 = (int)*puVar1 + sVar7;
  memmove((void *)*puVar1,local_4c,sVar7);
  puVar1[1] = iVar6;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPriorityPred>
            (*puVar1,iVar6,sVar7 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_4c);
  *(undefined4 **)(this + 0xc) = puVar1;
  puVar1 = operator_new(0x10);
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar1,(allocator *)0x0);
  sVar7 = local_48 - (int)local_4c;
  iVar6 = (int)*puVar1 + sVar7;
  memmove((void *)*puVar1,local_4c,sVar7);
  puVar1[1] = iVar6;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotSensingPriorityPred>
            (*puVar1,iVar6,sVar7 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_4c);
  *(undefined4 **)(this + 0x10) = puVar1;
  puVar1 = operator_new(0x10);
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  std::
  _Vector_base<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::_Vector_base((uint)puVar1,(allocator *)0x0);
  sVar7 = local_48 - (int)local_4c;
  iVar6 = (int)*puVar1 + sVar7;
  memmove((void *)*puVar1,local_4c,sVar7);
  puVar1[1] = iVar6;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::BotManager::BotInfo**,std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>>,dice::bf::ai::BotManager::BotPfPriorityPred>
            (*puVar1,iVar6,sVar7 & 0xffff0000);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::~vector((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)&local_4c);
  *(undefined4 **)(this + 0x14) = puVar1;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::BotManager::BotInfo*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x18) + 4) = *(int *)(this + 0x18);
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::Bot*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x1c) + 4) = *(int *)(this + 0x1c);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  uVar2 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x2c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x2c) + 4) = *(int *)(this + 0x2c);
  uVar2 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x30) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x30) + 4) = *(int *)(this + 0x30);
  uVar2 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x34) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x34) + 4) = *(int *)(this + 0x34);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  uVar2 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x44) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x44) + 4) = *(int *)(this + 0x44);
  *(undefined4 *)(this + 0x48) = IAIMain::instance;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xd8) = puVar1;
  *(undefined4 *)(this + 0xdc) = 0;
  *puVar1 = 0;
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
  pBVar10 = (BotMain *)&local_16c;
  local_16c = 0;
  local_168 = 0x40080000;
  local_174 = 0;
  local_170 = 0x3ff00000;
  local_17c = 0;
  local_178 = 0x3fe00000;
  setPlannedDecisionMakingThreshold
            (this,(double *)&local_17c,(double *)&local_174,(double *)pBVar10);
  local_184 = 0;
  local_180 = 0x40000000;
  local_18c = 0x9999999a;
  local_188 = 0x3fe99999;
  local_194 = 0x33333333;
  local_190 = 0x3fd33333;
  setUnplannedDecisionMakingThreshold
            (this,(double *)&local_194,(double *)&local_18c,(double *)&local_184);
  setDecisionMakingInterleave(this,2,2);
  this_03 = (BotMain *)0x1;
  setSensingQuotient(this,1,1);
  setSystemQuotient(this,0x14,0x28,0x28);
  ppBVar3 = (Bot **)(**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  std::vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
  ::reserve((vector<dice::bf::ai::BotManager::BotInfo*,std::allocator<dice::bf::ai::BotManager::BotInfo*>>
             *)(this + 0x20),(uint)ppBVar3);
  local_1a4 = 0;
  while( true ) {
    iVar6 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance,ppBVar3,this_03,pBVar10)
    ;
    if (iVar6 <= (int)local_1a4) break;
    this_00 = operator_new(4);
    AIPlayer::AIPlayer(this_00);
    if (this_00 == (AIPlayer *)0x0) {
      uVar2 = extraout_EDX;
      std::string::string((string *)&local_4c,"",local_3c);
      paVar9 = (allocator *)local_14c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)&local_2c,"",paVar9);
      ref2::Debug::Debug(local_13c,4,&local_2c,0,&local_4c,puVar8,paVar9,uVar2);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      ppBVar3 = local_15c;
      std::string::_Rep::_M_dispose((allocator *)((int)local_2c + -0xc));
      std::string::~string((string *)&local_4c);
    }
    iVar6 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance,ppBVar3);
    ppUVar4 = operator_new__(iVar6 << 2);
    this_01 = operator_new(0x14);
    iVar6 = (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
    UrgencyMerger::UrgencyMerger(this_01,iVar6,(float *)0x0,ppUVar4);
    this_03 = operator_new(0x224);
    this_02 = operator_new(0x18);
    BotMemory::BotMemory(this_02);
    if (this_02 == (BotMemory *)0x0) {
      uVar2 = extraout_ECX;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar9 = local_3c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar9);
      ref2::Debug::Debug(local_13c,4,&local_4c,0,local_15c,puVar8,paVar9,uVar2);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_4c + -0xc));
      std::string::~string((string *)local_15c);
    }
    BotMain::BotMain(this_03,this_00,local_1a4,(float *)0x0,1.0,1.0,0,0.5,(BotOrder *)0x0,
                     (BotMoralAdmin *)0x0,this_02,(PlanInterpreter *)0x0,0,
                     (UrgencyGenerator *)this_01,ppUVar4);
    if (this_03 == (BotMain *)0x0) {
      uVar2 = extraout_ECX_00;
      std::string::string((string *)local_15c,"",(allocator *)local_14c);
      paVar9 = local_3c;
      puVar8 = &DAT_08663f96;
      std::string::string((string *)&local_4c,"",paVar9);
      ref2::Debug::Debug(local_13c,4,&local_4c,0,(string *)local_15c,puVar8,paVar9,uVar2);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_4c + -0xc));
      std::string::~string((string *)local_15c);
    }
    ppBVar3 = (Bot **)&local_198;
    local_14c[0] = *(int *)(this + 0x1c);
    pBVar10 = this_03;
    local_198 = this_03;
    local_15c[0] = (Bot *)std::list<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>>::
                          _M_create_node((list<dice::bf::ai::Bot*,std::allocator<dice::bf::ai::Bot*>>
                                          *)(this + 0x1c),ppBVar3);
    *(int *)local_15c[0] = local_14c[0];
    *(int *)(local_15c[0] + 4) = *(int *)(local_14c[0] + 4);
    **(int **)(local_14c[0] + 4) = (int)local_15c[0];
    *(Bot **)(local_14c[0] + 4) = local_15c[0];
    local_1a4 = local_1a4 + 1;
  }
  local_19c = 0xffffffff;
  uVar5 = *(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2;
  if (uVar5 < 0x101) {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x38),*(undefined4 *)(this + 0x3c),
               0x100 - uVar5,&local_19c);
  }
  else {
    std::vector<int,std::allocator<int>>::erase
              (local_160,(vector<int,std::allocator<int>> *)(this + 0x38),
               *(int *)(this + 0x38) + 0x400,*(undefined4 *)(this + 0x3c));
  }
  return;
}

