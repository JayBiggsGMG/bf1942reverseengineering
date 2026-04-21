// Original: AIConsole
// Cleaned: AIConsole
// Address: 0x0846C660


/* dice::bf::ai::AIConsole::AIConsole() */

void __thiscall dice::bf::ai::AIConsole::AIConsole(AIConsole *this)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  EntryTankMoveTo *this_00;
  EntryTankMoveToObject *this_01;
  EntryTankMoveToDirection *this_02;
  EntryTankResetControls *this_03;
  EntryTankTurnTo *this_04;
  EntryCarMoveTo *this_05;
  EntryCarMoveToDirection *this_06;
  EntryCarMoveToObject *this_07;
  EntryCarResetControls *this_08;
  EntryPlaneMoveTo *this_09;
  EntryPlaneMoveToDirection *this_10;
  EntryPlaneMoveToObject *this_11;
  EntryPlaneAimAt *this_12;
  EntryPlaneResetControls *pEVar6;
  EntryBoatMoveTo *this_13;
  EntryBoatMoveToObject *this_14;
  EntryBoatMoveToDirection *this_15;
  EntryBoatResetControls *this_16;
  EntryInfanteryMoveTo *this_17;
  EntryInfanteryMoveToObject *this_18;
  EntryInfanteryMoveToDirection *this_19;
  EntryInfanteryResetControls *this_20;
  EntryTrigger *this_21;
  EntryTriggerContinously *this_22;
  EntryKeyTurretAimAt *this_23;
  EntryMouseTurretAimAt *this_24;
  EntryMouseTurretLookAt *this_25;
  EntrySense *this_26;
  EntrySoldierPose *this_27;
  EntryMoveToLight *this_28;
  EntryMoveToLightSoldier *this_29;
  EntryMoveToMedium *this_30;
  EntryMoveToMediumBoat *this_31;
  EntryMoveToMediumSoldier *this_32;
  EntryMoveToObjectMedium *this_33;
  EntryMoveToObjectMediumBoat *this_34;
  EntryMoveToObjectMediumSoldier *this_35;
  EntryInfoWrapper *this_36;
  AIConsole *pAVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  uint local_3d4;
  uint local_3d0;
  string local_3cc [4];
  undefined4 local_3c8;
  string local_3bc [4];
  undefined4 local_3b8;
  string local_3ac [4];
  undefined4 local_3a8;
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
  string local_25c [4];
  undefined4 local_258;
  string local_24c [4];
  undefined4 local_248;
  string local_23c [4];
  undefined4 local_238;
  string local_22c [4];
  undefined4 local_228;
  string local_21c [4];
  undefined4 local_218;
  string local_20c [4];
  undefined4 local_208;
  string local_1fc [4];
  undefined4 local_1f8;
  string local_1ec [4];
  undefined4 local_1e8;
  string local_1dc [4];
  undefined4 local_1d8;
  string local_1cc [4];
  undefined4 local_1c8;
  string local_1bc [4];
  undefined4 local_1b8;
  string local_1ac [4];
  undefined4 local_1a8;
  string local_19c [4];
  undefined4 local_198;
  string local_18c [4];
  undefined4 local_188;
  string local_17c [4];
  undefined4 local_178;
  string local_16c [4];
  undefined4 local_168;
  byte *local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  int local_11c;
  int local_10c [56];
  int local_2c [7];
  
  *(undefined ***)this = &PTR__AIConsole_086fc908;
  *(undefined4 *)(this + 4) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 4) = puVar3;
  *(undefined4 *)(this + 8) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x10) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x10) = puVar3;
  *(undefined4 *)(this + 0x14) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  pAVar7 = this + 0x20;
  *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
  *(undefined4 *)(this + 0x20) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x20) = puVar3;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x2c) = puVar3;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  m_instance = this;
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  std::string::string((string *)local_15c,"TankMoveTo",(allocator *)local_14c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_13c);
  bVar2 = false;
  local_12c[0] = *(int *)(this + 0x20);
  if (local_13c[0] != local_12c[0]) {
    local_3d0 = *(uint *)(local_15c[0] + -0xc);
    local_3d4 = *(uint *)(*(int *)(local_13c[0] + 0x10) + -0xc);
    puVar4 = &local_3d4;
    if (local_3d0 <= local_3d4) {
      puVar4 = &local_3d0;
    }
    uVar8 = *puVar4;
    bVar11 = false;
    bVar12 = true;
    pbVar9 = local_15c[0];
    pbVar10 = *(byte **)(local_13c[0] + 0x10);
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    iVar5 = (int)(char)((!bVar11 && !bVar12) - bVar11);
    if (iVar5 == 0) {
      iVar5 = local_3d0 - local_3d4;
    }
    if (-1 < iVar5) goto LAB_0846c850;
  }
  bVar2 = true;
LAB_0846c850:
  if (bVar2) {
    local_11c = local_13c[0];
    std::string::string(local_16c,(string *)local_15c);
    local_10c[0] = local_11c;
    local_168 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_2c,pAVar7,local_10c,local_16c);
    local_13c[0] = local_2c[0];
    std::string::~string(local_16c);
  }
  iVar5 = local_13c[0];
  this_00 = operator_new(4);
  EntryTankMoveTo::EntryTankMoveTo(this_00);
  *(EntryTankMoveTo **)(iVar5 + 0x14) = this_00;
  LOCK();
  pbVar9 = local_15c[0] + -4;
  iVar5 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"TankMoveToObject",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_17c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_178 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_17c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_17c);
  }
  iVar5 = local_14c[0];
  this_01 = operator_new(4);
  EntryTankMoveToObject::EntryTankMoveToObject(this_01);
  *(EntryTankMoveToObject **)(iVar5 + 0x14) = this_01;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"TankMoveToDirection",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_18c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_188 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_18c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_18c);
  }
  iVar5 = local_14c[0];
  this_02 = operator_new(4);
  EntryTankMoveToDirection::EntryTankMoveToDirection(this_02);
  *(EntryTankMoveToDirection **)(iVar5 + 0x14) = this_02;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"TankResetControls",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_19c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_198 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_19c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_19c);
  }
  iVar5 = local_14c[0];
  this_03 = operator_new(4);
  EntryTankResetControls::EntryTankResetControls(this_03);
  *(EntryTankResetControls **)(iVar5 + 0x14) = this_03;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"TankTurnTo",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_1ac,(string *)local_10c);
    local_2c[0] = local_11c;
    local_1a8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_1ac);
    local_14c[0] = local_12c[0];
    std::string::~string(local_1ac);
  }
  iVar5 = local_14c[0];
  this_04 = operator_new(4);
  EntryTankTurnTo::EntryTankTurnTo(this_04);
  *(EntryTankTurnTo **)(iVar5 + 0x14) = this_04;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"CarMoveTo",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_1bc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_1b8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_1bc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_1bc);
  }
  iVar5 = local_14c[0];
  this_05 = operator_new(4);
  EntryCarMoveTo::EntryCarMoveTo(this_05);
  *(EntryCarMoveTo **)(iVar5 + 0x14) = this_05;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"CarMoveToDirection",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_1cc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_1c8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_1cc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_1cc);
  }
  iVar5 = local_14c[0];
  this_06 = operator_new(4);
  EntryCarMoveToDirection::EntryCarMoveToDirection(this_06);
  *(EntryCarMoveToDirection **)(iVar5 + 0x14) = this_06;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"CarMoveToObject",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_1dc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_1d8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_1dc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_1dc);
  }
  iVar5 = local_14c[0];
  this_07 = operator_new(4);
  EntryCarMoveToObject::EntryCarMoveToObject(this_07);
  *(EntryCarMoveToObject **)(iVar5 + 0x14) = this_07;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"CarResetControls",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_1ec,(string *)local_10c);
    local_2c[0] = local_11c;
    local_1e8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_1ec);
    local_14c[0] = local_12c[0];
    std::string::~string(local_1ec);
  }
  iVar5 = local_14c[0];
  this_08 = operator_new(4);
  EntryCarResetControls::EntryCarResetControls(this_08);
  *(EntryCarResetControls **)(iVar5 + 0x14) = this_08;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"PlaneMoveTo",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_1fc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_1f8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_1fc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_1fc);
  }
  iVar5 = local_14c[0];
  this_09 = operator_new(4);
  EntryPlaneMoveTo::EntryPlaneMoveTo(this_09);
  *(EntryPlaneMoveTo **)(iVar5 + 0x14) = this_09;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"PlaneMoveToDirection",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_20c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_208 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_20c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_20c);
  }
  iVar5 = local_14c[0];
  this_10 = operator_new(4);
  EntryPlaneMoveToDirection::EntryPlaneMoveToDirection(this_10);
  *(EntryPlaneMoveToDirection **)(iVar5 + 0x14) = this_10;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"PlaneMoveToObject",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_21c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_218 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_21c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_21c);
  }
  iVar5 = local_14c[0];
  this_11 = operator_new(4);
  EntryPlaneMoveToObject::EntryPlaneMoveToObject(this_11);
  *(EntryPlaneMoveToObject **)(iVar5 + 0x14) = this_11;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"PlaneAimAt",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_22c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_228 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_22c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_22c);
  }
  iVar5 = local_14c[0];
  this_12 = operator_new(4);
  EntryPlaneAimAt::EntryPlaneAimAt(this_12);
  *(EntryPlaneAimAt **)(iVar5 + 0x14) = this_12;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"PlaneResetControls",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_23c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_238 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_23c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_23c);
  }
  iVar5 = local_14c[0];
  pEVar6 = operator_new(4);
  EntryPlaneResetControls::EntryPlaneResetControls(pEVar6);
  *(EntryPlaneResetControls **)(iVar5 + 0x14) = pEVar6;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"PlaneRoll",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_24c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_248 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_24c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_24c);
  }
  iVar5 = local_14c[0];
  pEVar6 = operator_new(4);
  EntryPlaneResetControls::EntryPlaneResetControls(pEVar6);
  *(EntryPlaneResetControls **)(iVar5 + 0x14) = pEVar6;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BoatMoveTo",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_25c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_258 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_25c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_25c);
  }
  iVar5 = local_14c[0];
  this_13 = operator_new(4);
  EntryBoatMoveTo::EntryBoatMoveTo(this_13);
  *(EntryBoatMoveTo **)(iVar5 + 0x14) = this_13;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BoatMoveToObject",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_26c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_268 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_26c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_26c);
  }
  iVar5 = local_14c[0];
  this_14 = operator_new(4);
  EntryBoatMoveToObject::EntryBoatMoveToObject(this_14);
  *(EntryBoatMoveToObject **)(iVar5 + 0x14) = this_14;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BoatMoveToDirection",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_27c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_278 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_27c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_27c);
  }
  iVar5 = local_14c[0];
  this_15 = operator_new(4);
  EntryBoatMoveToDirection::EntryBoatMoveToDirection(this_15);
  *(EntryBoatMoveToDirection **)(iVar5 + 0x14) = this_15;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"BoatResetControls",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_28c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_288 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_28c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_28c);
  }
  iVar5 = local_14c[0];
  this_16 = operator_new(4);
  EntryBoatResetControls::EntryBoatResetControls(this_16);
  *(EntryBoatResetControls **)(iVar5 + 0x14) = this_16;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"InfanteryMoveTo",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_29c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_298 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_29c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_29c);
  }
  iVar5 = local_14c[0];
  this_17 = operator_new(4);
  EntryInfanteryMoveTo::EntryInfanteryMoveTo(this_17);
  *(EntryInfanteryMoveTo **)(iVar5 + 0x14) = this_17;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"InfanteryMoveToObject",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_2ac,(string *)local_10c);
    local_2c[0] = local_11c;
    local_2a8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_2ac);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2ac);
  }
  iVar5 = local_14c[0];
  this_18 = operator_new(4);
  EntryInfanteryMoveToObject::EntryInfanteryMoveToObject(this_18);
  *(EntryInfanteryMoveToObject **)(iVar5 + 0x14) = this_18;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"InfanteryMoveToDirection",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_2bc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_2b8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_2bc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2bc);
  }
  iVar5 = local_14c[0];
  this_19 = operator_new(4);
  EntryInfanteryMoveToDirection::EntryInfanteryMoveToDirection(this_19);
  *(EntryInfanteryMoveToDirection **)(iVar5 + 0x14) = this_19;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"InfanteryResetControls",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_2cc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_2c8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_2cc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2cc);
  }
  iVar5 = local_14c[0];
  this_20 = operator_new(4);
  EntryInfanteryResetControls::EntryInfanteryResetControls(this_20);
  *(EntryInfanteryResetControls **)(iVar5 + 0x14) = this_20;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"Trigger",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_2dc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_2d8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_2dc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2dc);
  }
  iVar5 = local_14c[0];
  this_21 = operator_new(4);
  EntryTrigger::EntryTrigger(this_21);
  *(EntryTrigger **)(iVar5 + 0x14) = this_21;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"TriggerContinously",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_2ec,(string *)local_10c);
    local_2c[0] = local_11c;
    local_2e8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_2ec);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2ec);
  }
  iVar5 = local_14c[0];
  this_22 = operator_new(4);
  EntryTriggerContinously::EntryTriggerContinously(this_22);
  *(EntryTriggerContinously **)(iVar5 + 0x14) = this_22;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"KeyTurretAimAt",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_2fc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_2f8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_2fc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_2fc);
  }
  iVar5 = local_14c[0];
  this_23 = operator_new(4);
  EntryKeyTurretAimAt::EntryKeyTurretAimAt(this_23);
  *(EntryKeyTurretAimAt **)(iVar5 + 0x14) = this_23;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MouseTurretAimAt",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_30c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_308 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_30c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_30c);
  }
  iVar5 = local_14c[0];
  this_24 = operator_new(4);
  EntryMouseTurretAimAt::EntryMouseTurretAimAt(this_24);
  *(EntryMouseTurretAimAt **)(iVar5 + 0x14) = this_24;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MouseTurretLookAt",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_31c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_318 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_31c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_31c);
  }
  iVar5 = local_14c[0];
  this_25 = operator_new(4);
  EntryMouseTurretLookAt::EntryMouseTurretLookAt(this_25);
  *(EntryMouseTurretLookAt **)(iVar5 + 0x14) = this_25;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"Sense",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_32c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_328 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_32c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_32c);
  }
  iVar5 = local_14c[0];
  this_26 = operator_new(4);
  EntrySense::EntrySense(this_26);
  *(EntrySense **)(iVar5 + 0x14) = this_26;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"SoldierPose",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_33c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_338 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_33c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_33c);
  }
  iVar5 = local_14c[0];
  this_27 = operator_new(4);
  EntrySoldierPose::EntrySoldierPose(this_27);
  *(EntrySoldierPose **)(iVar5 + 0x14) = this_27;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToLight",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_34c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_348 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_34c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_34c);
  }
  iVar5 = local_14c[0];
  this_28 = operator_new(4);
  EntryMoveToLight::EntryMoveToLight(this_28);
  *(EntryMoveToLight **)(iVar5 + 0x14) = this_28;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToLightSoldier",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_35c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_358 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_35c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_35c);
  }
  iVar5 = local_14c[0];
  this_29 = operator_new(4);
  EntryMoveToLightSoldier::EntryMoveToLightSoldier(this_29);
  *(EntryMoveToLightSoldier **)(iVar5 + 0x14) = this_29;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToMedium",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_36c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_368 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_36c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_36c);
  }
  iVar5 = local_14c[0];
  this_30 = operator_new(4);
  EntryMoveToMedium::EntryMoveToMedium(this_30);
  *(EntryMoveToMedium **)(iVar5 + 0x14) = this_30;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToMediumBoat",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_37c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_378 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_37c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_37c);
  }
  iVar5 = local_14c[0];
  this_31 = operator_new(4);
  EntryMoveToMediumBoat::EntryMoveToMediumBoat(this_31);
  *(EntryMoveToMediumBoat **)(iVar5 + 0x14) = this_31;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToMediumSoldier",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_38c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_388 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_38c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_38c);
  }
  iVar5 = local_14c[0];
  this_32 = operator_new(4);
  EntryMoveToMediumSoldier::EntryMoveToMediumSoldier(this_32);
  *(EntryMoveToMediumSoldier **)(iVar5 + 0x14) = this_32;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToObjectMedium",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_39c,(string *)local_10c);
    local_2c[0] = local_11c;
    local_398 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_39c);
    local_14c[0] = local_12c[0];
    std::string::~string(local_39c);
  }
  iVar5 = local_14c[0];
  this_33 = operator_new(4);
  EntryMoveToObjectMedium::EntryMoveToObjectMedium(this_33);
  *(EntryMoveToObjectMedium **)(iVar5 + 0x14) = this_33;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToObjectMediumBoat",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_3ac,(string *)local_10c);
    local_2c[0] = local_11c;
    local_3a8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_3ac);
    local_14c[0] = local_12c[0];
    std::string::~string(local_3ac);
  }
  iVar5 = local_14c[0];
  this_34 = operator_new(4);
  EntryMoveToObjectMediumBoat::EntryMoveToObjectMediumBoat(this_34);
  *(EntryMoveToObjectMediumBoat **)(iVar5 + 0x14) = this_34;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"MoveToObjectMediumSoldier",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_3bc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_3b8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_3bc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_3bc);
  }
  iVar5 = local_14c[0];
  this_35 = operator_new(4);
  EntryMoveToObjectMediumSoldier::EntryMoveToObjectMediumSoldier(this_35);
  *(EntryMoveToObjectMediumSoldier **)(iVar5 + 0x14) = this_35;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  bVar2 = false;
  std::string::string((string *)local_10c,"InfoWrapper",(allocator *)local_15c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
  ::lower_bound((string *)local_14c);
  local_13c[0] = *(int *)(this + 0x20);
  if ((local_14c[0] == local_13c[0]) ||
     (iVar5 = std::string::compare((string *)local_10c), iVar5 < 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    local_11c = local_14c[0];
    std::string::string(local_3cc,(string *)local_10c);
    local_2c[0] = local_11c;
    local_3c8 = 0;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BAPEntry*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BAPEntry*>>>
    ::insert_unique(local_12c,pAVar7,local_2c,local_3cc);
    local_14c[0] = local_12c[0];
    std::string::~string(local_3cc);
  }
  iVar5 = local_14c[0];
  this_36 = operator_new(4);
  EntryInfoWrapper::EntryInfoWrapper(this_36);
  *(EntryInfoWrapper **)(iVar5 + 0x14) = this_36;
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar5 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x3c) = 0;
  return;
}

