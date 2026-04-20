// Original: BotBehaviourManager
// Cleaned: BotBehaviourManager
// Address: 0x08496750


/* dice::bf::ai::BotBehaviourManager::BotBehaviourManager() */

void __thiscall dice::bf::ai::BotBehaviourManager::BotBehaviourManager(BotBehaviourManager *this)

{
  int *piVar1;
  bool bVar2;
  BotBehaviourManager *pBVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  string local_39c [4];
  undefined4 local_398;
  string local_38c [4];
  undefined4 local_388;
  string local_37c [4];
  undefined4 local_378;
  string local_36c [4];
  undefined4 local_368;
  string local_35c [4];
  undefined4 local_358;
  string local_34c [4];
  undefined4 local_348;
  string local_33c [4];
  undefined4 local_338;
  string local_32c [4];
  undefined4 local_328;
  string local_31c [4];
  undefined4 local_318;
  string local_30c [4];
  undefined4 local_308;
  string local_2fc [4];
  undefined4 local_2f8;
  string local_2ec [4];
  undefined4 local_2e8;
  string local_2dc [4];
  undefined4 local_2d8;
  string local_2cc [4];
  undefined4 local_2c8;
  string local_2bc [4];
  undefined4 local_2b8;
  string local_2ac [4];
  undefined4 local_2a8;
  string local_29c [4];
  undefined4 local_298;
  string local_28c [4];
  undefined4 local_288;
  string local_27c [4];
  undefined4 local_278;
  string local_26c [4];
  undefined4 local_268;
  Debug local_25c [16];
  ostream local_24c [224];
  string local_16c [4];
  undefined4 local_168;
  int local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  int local_10c [56];
  int local_2c [7];
  
  *(undefined ***)this = &PTR__BotBehaviourManager_086fd148;
  pBVar3 = this + 4;
  *(undefined4 *)(this + 4) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 4) = puVar4;
  *(undefined4 *)(this + 8) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x10) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,int>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x10) = puVar4;
  *(undefined4 *)(this + 0x14) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
  *(undefined4 *)(this + 0x1c) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x1c) = puVar4;
  *(undefined4 *)(this + 0x20) = 0;
  *puVar4 = 0;
  bVar2 = false;
  *(undefined4 *)(*(int *)(this + 0x1c) + 4) = 0;
  *(int *)(*(int *)(this + 0x1c) + 8) = *(int *)(this + 0x1c);
  *(int *)(*(int *)(this + 0x1c) + 0xc) = *(int *)(this + 0x1c);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  m_instance = this;
  std::string::string((string *)local_15c,"BBAvoid",(allocator *)local_14c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_13c);
  local_12c[0] = *(int *)(this + 4);
  if ((local_13c[0] == local_12c[0]) ||
     (iVar5 = std::string::compare((string *)local_15c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_13c[0];
    std::string::string(local_16c,(string *)local_15c);
    local_10c[0] = local_11c[0];
    local_168 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_2c,pBVar3,local_10c,local_16c);
    local_13c[0] = local_2c[0];
    std::string::~string(local_16c);
  }
  iVar5 = local_13c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd138;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX;
    std::string::string((string *)local_10c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_10c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_10c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBMoveTo",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_26c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_268 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_26c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_26c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd128;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_00;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBMoveToFixed",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_27c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_278 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_27c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_27c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd118;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_01;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBMedicAssist",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_28c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_288 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_28c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_28c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd0a8;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_02;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBIdle",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_29c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_298 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_29c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_29c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd0f8;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_03;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBScout",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_2ac,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_2a8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_2ac);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2ac);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd098;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_04;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBFire",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_2bc,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_2b8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_2bc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2bc);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd088;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_05;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBFire3d",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_2cc,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_2c8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_2cc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2cc);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd048;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_06;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBFireInfantery",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_2dc,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_2d8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_2dc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2dc);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd038;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_07;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBFireUnarmed",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_2ec,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_2e8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_2ec);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2ec);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd108;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_08;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBFireLargeBore",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_2fc,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_2f8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_2fc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2fc);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd078;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_09;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBFireGuided",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_30c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_308 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_30c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_30c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd068;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_10;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBFireDriver",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_31c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_318 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_31c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_31c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd058;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_11;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBRoam",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_32c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_328 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_32c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_32c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd028;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_12;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBTakeCover",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_33c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_338 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_33c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_33c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd018;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_13;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBTakeCoverInfantry",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_34c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_348 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_34c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_34c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd008;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_14;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBTakeCover3d",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_35c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_358 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_35c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_35c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fcff8;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_15;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBBailOut",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_36c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_368 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_36c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_36c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd0e8;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_16;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBChange",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_37c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_378 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_37c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_37c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd0d8;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_17;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBChangeLandingCraft",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_38c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_388 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_38c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_38c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd0c8;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_18;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BBChangeTeleport",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 4);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c[0] = local_14c[0];
    std::string::string(local_39c,(string *)local_10c);
    local_2c[0] = local_11c[0];
    local_398 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_12c,pBVar3,local_2c,local_39c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_39c);
  }
  iVar5 = local_14c[0];
  puVar4 = operator_new(4);
  *puVar4 = &PTR_operator___086fd0b8;
  if (puVar4 == (undefined4 *)0x0) {
    uVar8 = extraout_ECX_19;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = (allocator *)local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_25c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,uVar8);
    std::operator<<(local_24c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_25c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(undefined4 **)(iVar5 + 0x14) = puVar4;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  return;
}

