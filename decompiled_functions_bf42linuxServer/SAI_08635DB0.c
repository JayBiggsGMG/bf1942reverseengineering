// Original: SAI
// Cleaned: SAI
// Address: 0x08635DB0


/* dice::bf::ai::SAI::SAI(int, int, int, dice::ref2::Vec2, dice::ref2::Vec2) */

void __thiscall
dice::bf::ai::SAI::SAI
          (SAI *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  SAI SVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  SAIMap *pSVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  allocator *paVar12;
  SAIMap *pSVar13;
  undefined4 local_164;
  undefined1 local_160 [4];
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  *(undefined ***)this = &PTR_addStrategy_087107c8;
  this[8] = (SAI)0x0;
  *(undefined4 *)(this + 0xc) = 0xc47a0000;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0xc47a0000;
  *(undefined4 *)(this + 0x48) = 0;
  puVar3 = (undefined4 *)
           std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0x48) = puVar3;
  *(undefined4 *)(this + 0x4c) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 4) = 0;
  *(int *)(*(int *)(this + 0x48) + 8) = *(int *)(this + 0x48);
  *(int *)(*(int *)(this + 0x48) + 0xc) = *(int *)(this + 0x48);
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  uVar4 = std::
          __simple_alloc<std::_List_node<std::pair<int,int>>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x60) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(this + 0x60) + 4) = *(int *)(this + 0x60);
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  puVar3 = (undefined4 *)
           std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0x7c) = puVar3;
  *(undefined4 *)(this + 0x80) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x7c) + 4) = 0;
  *(int *)(*(int *)(this + 0x7c) + 8) = *(int *)(this + 0x7c);
  *(int *)(*(int *)(this + 0x7c) + 0xc) = *(int *)(this + 0x7c);
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  puVar3 = (undefined4 *)
           std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0xd0) = puVar3;
  *(undefined4 *)(this + 0xd4) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0xd0) + 4) = 0;
  *(int *)(*(int *)(this + 0xd0) + 8) = *(int *)(this + 0xd0);
  *(int *)(*(int *)(this + 0xd0) + 0xc) = *(int *)(this + 0xd0);
  *(undefined4 *)(this + 0xdc) = 0;
  puVar3 = (undefined4 *)
           std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::
           allocate(1);
  *(undefined4 **)(this + 0xdc) = puVar3;
  *(undefined4 *)(this + 0xe0) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0xdc) + 4) = 0;
  *(int *)(*(int *)(this + 0xdc) + 8) = *(int *)(this + 0xdc);
  *(int *)(*(int *)(this + 0xdc) + 0xc) = *(int *)(this + 0xdc);
  uVar4 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0xe8) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(this + 0xe8) + 4) = *(int *)(this + 0xe8);
  uVar4 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0xec) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(this + 0xec) + 4) = *(int *)(this + 0xec);
  uVar4 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0xf0) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(this + 0xf0) + 4) = *(int *)(this + 0xf0);
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0xf8);
  EnemyStatistics::EnemyStatistics((EnemyStatistics *)(this + 0x104));
  EnemyStatistics::EnemyStatistics((EnemyStatistics *)(this + 0x13c));
  *(int *)(this + 0x1e0) = 1 << ((byte)param_1 & 0x1f);
  *(int *)(this + 0x1dc) = param_1;
  *(undefined4 *)(this + 0x1d4) = 0x12;
  *(undefined4 *)(this + 0x1d8) = 0xc47a0000;
  *(uint *)(this + 0x1e4) = (uint)(param_1 == 1) * 2 + 2;
  *(undefined4 *)(this + 0x1e8) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x1e8) = puVar3;
  *(undefined4 *)(this + 0x1ec) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x1e8) + 4) = 0;
  *(int *)(*(int *)(this + 0x1e8) + 8) = *(int *)(this + 0x1e8);
  *(int *)(*(int *)(this + 0x1e8) + 0xc) = *(int *)(this + 0x1e8);
  *(undefined4 *)(this + 500) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 500) = puVar3;
  *(undefined4 *)(this + 0x1f8) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 500) + 4) = 0;
  *(int *)(*(int *)(this + 500) + 8) = *(int *)(this + 500);
  *(int *)(*(int *)(this + 500) + 0xc) = *(int *)(this + 500);
  uVar4 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0x200) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(this + 0x200) + 4) = *(int *)(this + 0x200);
  uVar4 = std::__simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::allocate
                    (1);
  *(undefined4 *)(this + 0x204) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(this + 0x204) + 4) = *(int *)(this + 0x204);
  this[0x208] = (SAI)0x0;
  this[0x209] = (SAI)0x0;
  this[0x214] = (SAI)0x0;
  this[0x215] = (SAI)0x0;
  this[0x216] = (SAI)0x1;
  this[0x218] = (SAI)0x1;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  puVar3 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x220) = puVar3;
  *(undefined4 *)(this + 0x224) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x220) + 4) = 0;
  *(int *)(*(int *)(this + 0x220) + 8) = *(int *)(this + 0x220);
  *(int *)(*(int *)(this + 0x220) + 0xc) = *(int *)(this + 0x220);
  pSVar5 = operator_new(0x90);
  SAIMap::SAIMap(pSVar5,param_1,1,1,param_5,param_6,param_7,param_8,0);
  uVar4 = extraout_ECX;
  if (pSVar5 == (SAIMap *)0x0) {
    pSVar13 = pSVar5;
    std::string::string((string *)local_15c,"",local_14c);
    paVar12 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar11,paVar12,pSVar13);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
    uVar4 = extraout_ECX_05;
  }
  iVar6 = 0;
  *(SAIMap **)(this + 4) = pSVar5;
  do {
    *(undefined4 *)(this + iVar6 * 4 + 0x10) = 0;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  paVar12 = local_14c;
  std::string::string((string *)local_15c,"Idle",paVar12);
  uVar4 = BotBehaviourManager::getBehaviourId
                    (BotBehaviourManager::m_instance,local_15c,paVar12,uVar4);
  *(undefined4 *)(this + 0x94) = uVar4;
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    iVar6 = extraout_ECX_04;
  }
  paVar12 = local_14c;
  std::string::string((string *)local_15c,"MoveTo",paVar12);
  uVar4 = BotBehaviourManager::getBehaviourId
                    (BotBehaviourManager::m_instance,local_15c,paVar12,iVar6);
  *(undefined4 *)(this + 0x98) = uVar4;
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    iVar6 = extraout_ECX_03;
  }
  paVar12 = local_14c;
  std::string::string((string *)local_15c,"Avoid",paVar12);
  uVar4 = BotBehaviourManager::getBehaviourId
                    (BotBehaviourManager::m_instance,local_15c,paVar12,iVar6);
  *(undefined4 *)(this + 0x9c) = uVar4;
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    iVar6 = extraout_ECX_02;
  }
  paVar12 = local_14c;
  std::string::string((string *)local_15c,"Fire",paVar12);
  piVar10 = local_15c;
  uVar4 = BotBehaviourManager::getBehaviourId(BotBehaviourManager::m_instance,piVar10,paVar12,iVar6)
  ;
  *(undefined4 *)(this + 0xa0) = uVar4;
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar6 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    piVar10 = local_13c;
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  iVar6 = createUnitMods();
  *(int *)(this + 0xa4) = iVar6;
  *(undefined4 *)(iVar6 + *(int *)(this + 0x94) * 4) = 0x3fa66666;
  iVar6 = createUnitMods();
  *(int *)(this + 0xa8) = iVar6;
  *(undefined4 *)(iVar6 + *(int *)(this + 0x98) * 4) = 0x3fa66666;
  iVar6 = createUnitMods();
  *(int *)(this + 0xac) = iVar6;
  *(undefined4 *)(iVar6 + *(int *)(this + 0xa0) * 4) = 0x3fa66666;
  iVar6 = createUnitMods();
  *(int *)(this + 0xb0) = iVar6;
  *(undefined4 *)(iVar6 + *(int *)(this + 0xa0) * 4) = 0x3fa66666;
  puVar3 = operator_new(8);
  SVar2 = this[0x94];
  *puVar3 = *(undefined4 *)(this + 0xa4);
  *(SAI *)(puVar3 + 1) = SVar2;
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = extraout_ECX_00;
    std::string::string((string *)local_15c,"",local_14c);
    paVar12 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar11,paVar12,uVar4);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    piVar10 = local_2c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(undefined4 **)(this + 0xb4) = puVar3;
  puVar3 = operator_new(8);
  SVar2 = this[0x98];
  uVar4 = *(undefined4 *)(this + 0xa8);
  *puVar3 = uVar4;
  *(SAI *)(puVar3 + 1) = SVar2;
  if (puVar3 == (undefined4 *)0x0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar12 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar11,paVar12,uVar4);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    piVar10 = local_2c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(undefined4 **)(this + 0xb8) = puVar3;
  puVar3 = operator_new(8);
  SVar2 = this[0xa0];
  *puVar3 = *(undefined4 *)(this + 0xac);
  *(SAI *)(puVar3 + 1) = SVar2;
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = extraout_ECX_01;
    std::string::string((string *)local_15c,"",local_14c);
    paVar12 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar11,paVar12,uVar4);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    piVar10 = local_2c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(undefined4 **)(this + 0xbc) = puVar3;
  puVar3 = operator_new(8);
  SVar2 = this[0x98];
  uVar4 = *(undefined4 *)(this + 0xb0);
  *puVar3 = uVar4;
  *(SAI *)(puVar3 + 1) = SVar2;
  if (puVar3 == (undefined4 *)0x0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar12 = local_12c;
    puVar11 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar12);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar11,paVar12,uVar4);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    piVar10 = local_2c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(undefined4 **)(this + 0xc0) = puVar3;
  iVar6 = 0;
  do {
    *(undefined4 *)(this + iVar6 * 4 + 0x174) = 0;
    *(undefined4 *)(this + iVar6 * 4 + 0x18c) = 0;
    *(undefined4 *)(this + iVar6 * 4 + 0x1a4) = 0;
    *(undefined4 *)(this + iVar6 * 4 + 0x1bc) = 0;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 6);
  uVar7 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance,piVar10);
  local_164 = 0;
  uVar9 = *(int *)(this + 0x58) - *(int *)(this + 0x54) >> 2;
  if (uVar7 < uVar9) {
    std::vector<dice::bf::ai::SAI::BotInfo*,std::allocator<dice::bf::ai::SAI::BotInfo*>>::erase
              (local_160,
               (vector<dice::bf::ai::SAI::BotInfo*,std::allocator<dice::bf::ai::SAI::BotInfo*>> *)
               (this + 0x54),*(int *)(this + 0x54) + uVar7 * 4,*(undefined4 *)(this + 0x58));
  }
  else {
    std::vector<dice::bf::ai::SAI::BotInfo*,std::allocator<dice::bf::ai::SAI::BotInfo*>>::
    _M_fill_insert((vector<dice::bf::ai::SAI::BotInfo*,std::allocator<dice::bf::ai::SAI::BotInfo*>>
                    *)(this + 0x54),*(undefined4 *)(this + 0x58),uVar7 - uVar9,&local_164);
  }
  iVar6 = 0;
  while( true ) {
    iVar8 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar8 <= iVar6) break;
    iVar8 = iVar6 * 4;
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar8 + *(int *)(this + 0x54)) = 0;
  }
  return;
}

