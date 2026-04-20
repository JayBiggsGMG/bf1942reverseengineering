// Original: createPlanInternal
// Cleaned: createPlanInternal
// Address: 0x085AE550


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFireInfantery::createPlanInternal(dice::bf::ai::Bot*, bool) */

BAPIWFire * __thiscall
dice::bf::ai::BBPFireInfantery::createPlanInternal(BBPFireInfantery *this,Bot *param_1,bool param_2)

{
  FiringState *pFVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  BAPContext *this_00;
  uint uVar10;
  float *pfVar11;
  undefined4 uVar12;
  BAPVariable *pBVar13;
  BAPVariable *pBVar14;
  BAPVariable *pBVar15;
  BAPVariable *pBVar16;
  BAPCombinerSerial *this_01;
  BAPAResetControls *pBVar17;
  BAPAChangeWeapon *this_02;
  BAPFlowCIf *pBVar18;
  BAPWrapperAiming *this_03;
  BAPIWFire *this_04;
  BAPConPosition *this_05;
  int iVar19;
  BAPConAnd *pBVar20;
  BAPConObjectDistance *pBVar21;
  BAPConSharedCondition *pBVar22;
  BAPCombinerParallel *pBVar23;
  BAPCombinerSerial *this_06;
  BAPConTime *this_07;
  BAPConObjectInsideFrustum *pBVar24;
  undefined4 uVar25;
  BAPConNot *pBVar26;
  BAPAMoveToObjectFinding *pBVar27;
  BAPCondition *pBVar28;
  BAPALookAtObject *pBVar29;
  BAPCConLookDeviation *this_08;
  BAPCombinerParallel *this_09;
  BAPConWeaponMagAmmo *pBVar30;
  BAPATrigger *pBVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  BAPConObjectLineOfFire *pBVar35;
  BAPConObjectValidAiming *pBVar36;
  BAPAMoveToFinding *pBVar37;
  BAPFlowCEnd *pBVar38;
  BAPConObjectDistanceToPoint *this_10;
  BAPFlowCIf *pBVar39;
  BAPFlowCIf *pBVar40;
  BAPATurnTowardsObject *this_11;
  BAPConObjectValidYawAiming *this_12;
  BAPConObjectValidPitchAiming *this_13;
  BAPVariable *pBVar41;
  Pos3 *pPVar42;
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
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  undefined4 extraout_ECX_32;
  undefined4 extraout_ECX_33;
  undefined4 extraout_ECX_34;
  undefined4 extraout_ECX_35;
  undefined4 extraout_ECX_36;
  undefined4 extraout_ECX_37;
  undefined4 extraout_ECX_38;
  undefined4 extraout_ECX_39;
  Bot *pBVar43;
  string *psVar44;
  Debug *pDVar45;
  int *piVar46;
  longdouble lVar47;
  undefined8 uVar48;
  Vec3 *pVVar49;
  undefined1 *puVar50;
  allocator *paVar51;
  undefined1 *puVar52;
  float fVar53;
  allocator *paVar54;
  allocator *paVar55;
  BAPConAnd *pBVar56;
  BAPConSharedCondition *pBVar57;
  Bot *pBVar58;
  BAPAResetControls *pBVar59;
  BAPConNot *pBVar60;
  BAPALookAtObject *pBVar61;
  BAPFlowCEnd *pBVar62;
  float **ppfVar63;
  BAPCondition *pBVar64;
  BAPConObjectValidPitchAiming *pBVar65;
  BAPATrigger *pBVar66;
  BAPConWeaponMagAmmo *pBVar67;
  BAPContext *pBVar68;
  Weapon *pWVar69;
  BAPStatement *local_240;
  Weapon *local_1d0;
  IPIPhysical *local_1cc;
  Information *local_1c8;
  Bot *local_1bc;
  IPIControlInfo *local_1b8;
  Information *local_1b4;
  undefined4 local_19c;
  undefined4 local_198;
  BAPVariable *local_190;
  BAPVariable *local_18c;
  BAPVariable *local_188;
  BAPVariable *local_184;
  BAPVariable *local_180 [9];
  float *local_15c;
  float local_158;
  float local_154;
  float *local_14c;
  float local_148;
  float local_144;
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  pFVar1 = (FiringState *)(*(int *)(this + 0x1c) + iVar8 * 0x38);
  iVar9 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar9 != 0) {
    piVar46 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar46 + 0xc))(piVar46);
  }
  this_00 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(this_00);
  lVar47 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  BotMain::setHadPrecisionTimeStamp((BotMain *)param_1,(float)lVar47);
  iVar9 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar9 != 0) {
    piVar46 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    uVar12 = 0;
    if (piVar46 != (int *)0x0) {
      uVar12 = (**(code **)(*piVar46 + 8))(piVar46);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar12,uVar12);
  }
  uVar10 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar10 & 0xffff) == 0) ||
     (iVar9 = *informationManager + (uVar10 & 0xffff) * 8,
     (uint)*(ushort *)(iVar9 + -2) != uVar10 >> 0x10)) {
    local_1b4 = (Information *)0x0;
  }
  else {
    local_1b4 = *(Information **)(iVar9 + -8);
  }
  piVar46 = (int *)0x0;
  pBVar43 = param_1;
  if (local_1b4 != (Information *)0xffffffdc) {
    piVar46 = *(int **)(local_1b4 + 0x34);
    pBVar43 = (Bot *)local_1b4;
  }
  iVar9 = 0;
  if (local_1b4 != (Information *)0xffffffdc) {
    iVar9 = *(int *)(local_1b4 + 0x24);
  }
  local_1b8 = (IPIControlInfo *)0x0;
  if (local_1b4 != (Information *)0xffffffdc) {
    local_1b8 = *(IPIControlInfo **)(local_1b4 + 0x38);
  }
  if (piVar46 == (int *)0x0) {
    return (BAPIWFire *)0x0;
  }
  if (iVar9 == 0) {
    return (BAPIWFire *)0x0;
  }
  if (local_1b8 == (IPIControlInfo *)0x0) {
    return (BAPIWFire *)0x0;
  }
  local_1bc = (Bot *)0x0;
  if (local_1b4 != (Information *)0xffffffdc) {
    pBVar43 = *(Bot **)(local_1b4 + 0x2c);
    local_1bc = pBVar43;
  }
  bVar6 = false;
  if ((local_1bc != (Bot *)0x0) &&
     (iVar9 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                        (*(int **)(*(int *)(local_1bc + 4) + 0x20),2,pBVar43,pBVar43),
     *(char *)(*(int *)(iVar9 + 0x14) + 0x30) != '\0')) {
    bVar6 = true;
  }
  iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5,local_1b8,local_1b8);
  (**(code **)(**(int **)(iVar9 + 8) + 0x18))(*(int **)(iVar9 + 8));
  iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                    (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5);
  (**(code **)(**(int **)(iVar9 + 8) + 0x1c))(*(int **)(iVar9 + 8));
  pfVar11 = (float *)(**(code **)(*(int *)local_1b4 + 0x1c))(local_1b4);
  paVar54 = *(allocator **)pFVar1;
  if ((((uint)paVar54 & 0xffff) == 0) ||
     (iVar9 = *informationManager + ((uint)paVar54 & 0xffff) * 8,
     (uint)*(ushort *)(iVar9 + -2) != (uint)paVar54 >> 0x10)) {
    local_1c8 = (Information *)0x0;
  }
  else {
    local_1c8 = *(Information **)(iVar9 + -8);
  }
  local_1cc = (IPIPhysical *)0x0;
  if ((local_1c8 != (Information *)0x0) &&
     (local_1cc = (IPIPhysical *)0x0, local_1c8 != (Information *)0xffffffdc)) {
    local_1cc = *(IPIPhysical **)(local_1c8 + 0x24);
  }
  if (local_1c8 == (Information *)0x0) {
    return (BAPIWFire *)0x0;
  }
  if (local_1cc == (IPIPhysical *)0x0) {
    return (BAPIWFire *)0x0;
  }
  local_1d0 = (Weapon *)0x0;
  if (*(int *)(pFVar1 + 4) != -1) {
    local_1d0 = (Weapon *)(**(code **)(*piVar46 + 0x1c))(piVar46,*(int *)(pFVar1 + 4),pFVar1,pFVar1)
    ;
    iVar9 = *piVar46;
    uVar12 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    (**(code **)(iVar9 + 0x18))(piVar46,*(undefined4 *)(pFVar1 + 4),uVar12);
  }
  fVar3 = (*(float *)(*(int *)(local_1d0 + 0xc) + 0x1c) -
          *(float *)(*(int *)(local_1d0 + 0xc) + 0x18)) * _DAT_086648e8;
  if (_DAT_086644b8 < fVar3) {
    fVar3 = _DAT_086644b8;
  }
  fVar3 = fVar3 + *(float *)(*(int *)(local_1d0 + 0xc) + 0x18);
  if (local_1bc != (Bot *)0x0) {
    local_15c = (float *)(*pfVar11 - *(float *)(pFVar1 + 0x18));
    local_158 = pfVar11[1] - *(float *)(pFVar1 + 0x1c);
    local_154 = pfVar11[2] - *(float *)(pFVar1 + 0x20);
    local_14c = local_15c;
    local_148 = local_158;
    local_144 = local_154;
    if (local_154 * local_154 + (float)local_15c * (float)local_15c + local_158 * local_158 <
        _DAT_08680fe0) {
      piVar46 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar9 = (**(code **)(*piVar46 + 0x98))(piVar46,2,pFVar1,pFVar1);
      pVVar49 = (Vec3 *)(*(int *)(this + 0x1c) + 0x18 + iVar8 * 0x38);
      iVar8 = *(int *)(*(int *)(iVar9 + 0x14) + 4);
      fVar53 = fVar3;
      pPVar42 = (Pos3 *)(**(code **)(*(int *)local_1c8 + 0x1c))(local_1c8,iVar8,iVar8);
      calculateAwayPosition(this,(Pos3 *)pfVar11,pPVar42,iVar8,pVVar49,fVar53);
    }
  }
  pBVar13 = (BAPVariable *)
            MemoryPool::allocate((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
  *(undefined ***)pBVar13 = &PTR__BAPVariable_0870dd90;
  *(BAPContext **)(pBVar13 + 4) = this_00;
  *(Weapon **)(pBVar13 + 8) = local_1d0;
  *(undefined4 *)(pBVar13 + 0xc) = 0;
  if (pBVar13 == (BAPVariable *)0x0) {
    pWVar69 = local_1d0;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar51 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,pWVar69);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c = *(float **)this_00;
  local_15c = (float *)std::__default_alloc_template<true,0>::allocate(0xc);
  if (local_15c != (float *)0xfffffff8) {
    local_15c[2] = (float)pBVar13;
  }
  *local_15c = (float)local_14c;
  local_15c[1] = local_14c[1];
  *(float **)local_14c[1] = local_15c;
  local_14c[1] = (float)local_15c;
  pBVar14 = (BAPVariable *)
            MemoryPool::allocate((MemoryPool *)BAPVariable<unsigned_int>::s_pool,0x10);
  *(undefined ***)pBVar14 = &PTR__BAPVariable_0870dd80;
  *(BAPContext **)(pBVar14 + 4) = this_00;
  *(allocator **)(pBVar14 + 8) = paVar54;
  *(undefined4 *)(pBVar14 + 0xc) = 0;
  if (pBVar14 == (BAPVariable *)0x0) {
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar51 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,piVar46);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c = *(float **)this_00;
  local_180[0] = pBVar14;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert(&local_15c,this_00,(allocator *)&local_14c,local_180);
  pBVar15 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<bool>::s_pool,0x10);
  *(undefined ***)pBVar15 = &PTR__BAPVariable_0870de80;
  *(BAPContext **)(pBVar15 + 4) = this_00;
  pBVar15[8] = (BAPVariable)0x0;
  *(undefined4 *)(pBVar15 + 0xc) = 0;
  if (pBVar15 == (BAPVariable *)0x0) {
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar51 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pfVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_13c);
    std::string::~string((string *)&local_15c);
  }
  local_14c = *(float **)this_00;
  local_184 = pBVar15;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert(&local_15c,this_00,&local_14c,&local_184);
  local_158 = 1.0;
  local_15c = (float *)0x0;
  local_154 = 0.0;
  pBVar16 = (BAPVariable *)
            MemoryPool::allocate((MemoryPool *)BAPVariable<dice::ref2::Vec3>::s_pool,0x18);
  *(undefined ***)pBVar16 = &PTR__BAPVariable_0870de70;
  *(BAPContext **)(pBVar16 + 4) = this_00;
  *(float **)(pBVar16 + 8) = local_15c;
  *(float *)(pBVar16 + 0xc) = local_158;
  *(float *)(pBVar16 + 0x10) = local_154;
  *(undefined4 *)(pBVar16 + 0x14) = 0;
  if (pBVar16 == (BAPVariable *)0x0) {
    pBVar68 = this_00;
    std::string::string((string *)&local_14c,"",(allocator *)local_13c);
    paVar51 = local_11c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar50,paVar51,pBVar68);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::~string((string *)local_12c);
    std::string::~string((string *)&local_14c);
  }
  local_13c[0] = *(int *)this_00;
  local_188 = pBVar16;
  std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
  insert((allocator *)&local_14c,this_00,local_13c,&local_188);
  this_01 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  BAPCombinerSerial::BAPCombinerSerial(this_01,*(int *)(this + 8));
  if (this_01 == (BAPCombinerSerial *)0x0) {
    uVar12 = extraout_ECX;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar51 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  pBVar17 = (BAPAResetControls *)MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
  uVar12 = BAPAResetControls::BAPAResetControls(pBVar17,true,false,true,*(int *)(this + 8));
  if (pBVar17 == (BAPAResetControls *)0x0) {
    uVar12 = extraout_ECX_00;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar51 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar12 = std::string::~string((string *)&local_15c);
  }
  (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar17,uVar12,uVar12);
  if (*(int *)(pFVar1 + 4) != -1) {
    if (*(int *)(*(int *)(local_1d0 + 0xc) + 0x40) != 0x37) {
      this_02 = (BAPAChangeWeapon *)
                MemoryPool::allocate((MemoryPool *)BAPAChangeWeapon::s_pool,0x20);
      iVar8 = *(int *)(pFVar1 + 4);
      BAPAChangeWeapon::BAPAChangeWeapon(this_02,param_1,iVar8,*(int *)(this + 8));
      if (this_02 == (BAPAChangeWeapon *)0x0) {
        uVar12 = extraout_ECX_01;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_02,iVar8,iVar8);
    }
    cVar7 = (**(code **)(*(int *)local_1d0 + 100))(local_1d0);
    if ((cVar7 == '\0') && (iVar8 = (**(code **)(*(int *)local_1d0 + 0x2c))(local_1d0), iVar8 != 1))
    {
      pBVar30 = (BAPConWeaponMagAmmo *)
                MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
      pBVar41 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
      *(undefined ***)pBVar41 = &PTR__BAPVariable_0870ddc8;
      *(BAPContext **)(pBVar41 + 4) = this_00;
      *(undefined4 *)(pBVar41 + 8) = 0;
      *(undefined4 *)(pBVar41 + 0xc) = 0;
      if (pBVar41 == (BAPVariable *)0x0) {
        pBVar68 = this_00;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,pBVar68);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::~string((string *)local_13c);
        std::string::~string((string *)&local_15c);
      }
      local_14c = *(float **)this_00;
      local_18c = pBVar41;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      insert((string *)&local_15c,this_00,&local_14c,&local_18c);
      BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar30,pBVar13,pBVar41,false);
      if (pBVar30 == (BAPConWeaponMagAmmo *)0x0) {
        pBVar67 = pBVar30;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,pBVar67);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar31 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
      uVar12 = *(undefined4 *)(this + 8);
      puVar32 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      puVar32[1] = 0;
      *puVar32 = &PTR_evaluate_0870abc8;
      if (puVar32 == (undefined4 *)0x0) {
        puVar34 = puVar32;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,puVar34);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      puVar33 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
      puVar33[1] = 0;
      *puVar33 = &PTR_evaluate_0870abe0;
      puVar34 = puVar33;
      if (puVar33 == (undefined4 *)0x0) {
        uVar25 = extraout_ECX_38;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar25);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        puVar34 = (undefined4 *)std::string::~string((string *)&local_15c);
      }
      BAPATrigger::BAPATrigger(pBVar31,0x18,puVar33,puVar32,0x1000000,0,uVar12,puVar34);
      if (pBVar31 == (BAPATrigger *)0x0) {
        pBVar66 = pBVar31;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pBVar66);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar18 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (pBVar18,(BAPCondition *)pBVar30,(BAPStatement *)pBVar31,(BAPStatement *)0x0,
                 *(int *)(this + 8),false);
      if (pBVar18 == (BAPFlowCIf *)0x0) {
        uVar12 = extraout_ECX_39;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar18,pBVar31,pBVar31);
    }
  }
  pBVar18 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  BAPCombinerParallel::BAPCombinerParallel((BAPCombinerParallel *)pBVar18,*(int *)(this + 8));
  if (pBVar18 == (BAPFlowCIf *)0x0) {
    pBVar23 = (BAPCombinerParallel *)pBVar18;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar51 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pBVar23);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  this_03 = (BAPWrapperAiming *)MemoryPool::allocate((MemoryPool *)BAPWrapperAiming::s_pool,0xa8);
  uVar12 = BAPWrapperAiming::BAPWrapperAiming(this_03,pBVar16,pBVar15,uVar10,(uint)paVar54,true);
  if (this_03 == (BAPWrapperAiming *)0x0) {
    uVar12 = extraout_ECX_02;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar51 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar51);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar12 = std::string::~string((string *)&local_15c);
  }
  (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,this_03,uVar12,uVar12);
  if (local_1bc == (Bot *)0x0) {
LAB_085aecf6:
    if ((*(int *)(pFVar1 + 4) == -1) || (*(int *)(pFVar1 + 8) == 0)) {
      *(BBPFireInfantery **)(this_01 + 4) = this;
      (**(code **)(*(int *)this_01 + 8))(this_01);
      return (BAPIWFire *)0x0;
    }
    iVar8 = *(int *)this_01;
  }
  else {
    if ((pFVar1[0x14] != (FiringState)0x0) && (pFVar1[0x16] != (FiringState)0x0)) {
      pBVar23 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      BAPCombinerParallel::BAPCombinerParallel(pBVar23,*(int *)(this + 8),false);
      if (pBVar23 == (BAPCombinerParallel *)0x0) {
        uVar12 = extraout_ECX_23;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      uVar12 = BAPConAnd::BAPConAnd(pBVar20);
      if (pBVar20 == (BAPConAnd *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar21 = (BAPConObjectDistance *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
      uVar12 = BAPConObjectDistance::BAPConObjectDistance
                         (pBVar21,(uint)paVar54,*(float *)(*(int *)(local_1d0 + 0xc) + 0x18),
                          _DAT_086859c8 * *(float *)(*(int *)(local_1d0 + 0xc) + 0x1c),true,false);
      if (pBVar21 == (BAPConObjectDistance *)0x0) {
        uVar12 = extraout_ECX_24;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar12 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar21,uVar12,uVar12);
      if ((*(int *)(pFVar1 + 4) != -1) && (*(int *)(pFVar1 + 8) != 0)) {
        if (bVar6) {
          this_13 = (BAPConObjectValidPitchAiming *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectValidPitchAiming::s_pool,0x98);
          BAPConObjectValidPitchAiming::BAPConObjectValidPitchAiming
                    (this_13,(uint)paVar54,uVar10,pBVar15,pBVar16);
          if (this_13 == (BAPConObjectValidPitchAiming *)0x0) {
            pBVar65 = this_13;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = (allocator *)local_12c;
            puVar50 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,pBVar65)
            ;
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          pBVar36 = (BAPConObjectValidAiming *)
                    MemoryPool::allocate((MemoryPool *)BAPConSharedCondition::s_pool,0x10);
          uVar25 = BAPConSharedCondition::BAPConSharedCondition
                             ((BAPConSharedCondition *)pBVar36,(BAPCondition *)this_13);
          uVar12 = extraout_ECX_37;
        }
        else {
          pBVar36 = (BAPConObjectValidAiming *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectValidAiming::s_pool,0x98);
          uVar25 = BAPConObjectValidAiming::BAPConObjectValidAiming
                             (pBVar36,(uint)paVar54,uVar10,pBVar15,pBVar16);
          uVar12 = extraout_ECX_25;
        }
        if (pBVar36 == (BAPConObjectValidAiming *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          uVar25 = std::string::~string((string *)&local_15c);
        }
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar36,uVar25,uVar25);
      }
      pBVar35 = (BAPConObjectLineOfFire *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectLineOfFire::s_pool,0x14);
      uVar12 = BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar35,(uint)paVar54,param_2);
      if (pBVar35 == (BAPConObjectLineOfFire *)0x0) {
        uVar12 = extraout_ECX_26;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar12 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar35,uVar12,uVar12);
      pBVar22 = (BAPConSharedCondition *)
                MemoryPool::allocate((MemoryPool *)BAPConSharedCondition::s_pool,0x10);
      BAPConSharedCondition::BAPConSharedCondition(pBVar22,(BAPCondition *)pBVar20);
      if (pBVar22 == (BAPConSharedCondition *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pBVar20);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar27 = (BAPAMoveToObjectFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
      fVar4 = (float)_DAT_086b7008;
      fVar53 = *(float *)(*(int *)(local_1d0 + 0xc) + 0x18);
      puVar50 = BAPConNot::s_pool;
      pBVar26 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      pBVar28 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar22);
      BAPConNot::BAPConNot(pBVar26,pBVar28);
      if (pBVar26 == (BAPConNot *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar52,paVar51,puVar50);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      iVar8 = *(int *)(this + 8);
      iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                        (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5,local_1b8,local_1b8);
      pDVar45 = *(Debug **)(iVar9 + 8);
      iVar9 = (**(code **)(*(int *)pDVar45 + 0x18))(pDVar45);
      pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar28 + 4) = 0;
      *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
      if (pBVar28 == (BAPCondition *)0x0) {
        uVar12 = extraout_ECX_27;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        pDVar45 = local_10c;
        ref2::Debug::Debug(pDVar45,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar45);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_1bc + 4) + 0x20),2,pDVar45,pDVar45);
      fVar5 = _DAT_086648e8 * *(float *)(*(int *)(iVar19 + 0x14) + 8);
      iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_1bc + 4) + 0x20),2);
      BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                (pBVar27,param_1,*(uint *)pFVar1,
                 _DAT_086859c8 * *(float *)(*(int *)(local_1d0 + 0xc) + 0x1c),
                 *(float *)(*(int *)(iVar19 + 0x14) + 8),fVar5,pBVar28,(longlong)iVar9,iVar8,false,
                 (BAPCondition *)pBVar26,fVar4 * fVar53);
      if (pBVar27 == (BAPAMoveToObjectFinding *)0x0) {
        uVar12 = extraout_ECX_28;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar43 = param_1;
      pBVar58 = param_1;
      pBVar37 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      iVar8 = *(int *)(this + 8);
      iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                        (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5,pBVar43,pBVar58);
      iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))(*(int **)(iVar9 + 8));
      pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar28 + 4) = 0;
      *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
      psVar44 = (string *)local_1b8;
      if (pBVar28 == (BAPCondition *)0x0) {
        pBVar64 = pBVar28;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,pBVar64);
        std::operator<<(local_fc,"AI::Allocation failed");
        psVar44 = (string *)&local_15c;
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(psVar44);
      }
      iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_1bc + 4) + 0x20),2,psVar44,psVar44);
      fVar53 = *(float *)(*(int *)(iVar19 + 0x14) + 8);
      iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_1bc + 4) + 0x20),2);
      local_15c = *(float **)(pFVar1 + 0x18);
      local_158 = *(float *)(pFVar1 + 0x1c);
      local_154 = *(float *)(pFVar1 + 0x20);
      ppfVar63 = &local_15c;
      BAPAMoveToFinding::BAPAMoveToFinding
                (pBVar37,param_1,(Pos3 *)ppfVar63,*(float *)(*(int *)(iVar19 + 0x14) + 8),fVar53,
                 pBVar28,(longlong)iVar9,iVar8,false,0.0);
      if (pBVar37 == (BAPAMoveToFinding *)0x0) {
        std::string::string((string *)&local_14c,"",(allocator *)local_13c);
        paVar51 = local_11c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_12c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar50,paVar51,ppfVar63);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
        std::string::~string((string *)&local_14c);
      }
      pBVar38 = (BAPFlowCEnd *)MemoryPool::allocate((MemoryPool *)BAPFlowCEnd::s_pool,0x1c);
      BAPFlowCEnd::BAPFlowCEnd(pBVar38,*(undefined4 *)(this + 8),0,0);
      if (pBVar38 == (BAPFlowCEnd *)0x0) {
        pBVar62 = pBVar38;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,pBVar62);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      this_10 = (BAPConObjectDistanceToPoint *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectDistanceToPoint::s_pool,0x24);
      uVar12 = BAPConObjectDistanceToPoint::BAPConObjectDistanceToPoint
                         (this_10,(Vec3 *)(pFVar1 + 0x18),*(uint *)pFVar1,
                          _DAT_086727d0 * *(float *)(*(int *)(local_1d0 + 0xc) + 0x18) +
                          _DAT_0866ebd4,true,false);
      if (this_10 == (BAPConObjectDistanceToPoint *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar39 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (pBVar39,(BAPCondition *)this_10,(BAPStatement *)pBVar38,(BAPStatement *)pBVar37,
                 *(int *)(this + 8),true);
      if (pBVar39 == (BAPFlowCIf *)0x0) {
        uVar12 = extraout_ECX_29;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar21 = (BAPConObjectDistance *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
      uVar12 = BAPConObjectDistance::BAPConObjectDistance(pBVar21,*(uint *)pFVar1,fVar3,true,false);
      if (pBVar21 == (BAPConObjectDistance *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar40 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (pBVar40,(BAPCondition *)pBVar21,(BAPStatement *)pBVar39,(BAPStatement *)pBVar27,
                 *(int *)(this + 8),true);
      if (pBVar40 == (BAPFlowCIf *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,pBVar39);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar17 = (BAPAResetControls *)
                MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
      uVar12 = BAPAResetControls::BAPAResetControls(pBVar17,true,false,false,*(int *)(this + 8));
      if (pBVar17 == (BAPAResetControls *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar39 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      uVar12 = BAPFlowCIf::BAPFlowCIf
                         (pBVar39,(BAPCondition *)pBVar22,(BAPStatement *)pBVar17,
                          (BAPStatement *)pBVar40,*(int *)(this + 8),true);
      if (pBVar39 == (BAPFlowCIf *)0x0) {
        uVar12 = extraout_ECX_30;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar12 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar23 + 0x1c))(pBVar23,pBVar39,uVar12,uVar12);
      local_240 = (BAPStatement *)0x0;
      if ((*(int *)(pFVar1 + 4) != -1) && (*(int *)(pFVar1 + 8) != 0)) {
        local_240 = (BAPStatement *)
                    createFirePlan(this,param_1,pFVar1,pBVar13,pBVar14,pBVar15,pBVar16,local_1d0,
                                   local_1b4,local_1b8,local_1c8,local_1cc);
        pBVar17 = (BAPAResetControls *)local_1c8;
      }
      pBVar59 = pBVar17;
      pBVar29 = (BAPALookAtObject *)
                MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
      iVar8 = *(int *)(this + 8);
      iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                        (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5,pBVar17,pBVar59);
      iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x1c))(*(int **)(iVar9 + 8));
      pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar28 + 4) = 0;
      *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
      if (pBVar28 == (BAPCondition *)0x0) {
        pBVar64 = pBVar28;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pBVar64);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      BAPALookAtObject::BAPALookAtObject
                (pBVar29,param_1,*(uint *)pFVar1,0.08726647,pBVar28,(longlong)iVar9,iVar8);
      if (pBVar29 == (BAPALookAtObject *)0x0) {
        pBVar61 = pBVar29;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,pBVar61);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      if (bVar6) {
        pBVar64 = pBVar28;
        this_11 = (BAPATurnTowardsObject *)
                  MemoryPool::allocate((MemoryPool *)BAPATurnTowardsObject::s_pool,0x3c);
        iVar8 = *(int *)(this + 8);
        iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                          (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5,pBVar28,pBVar64);
        uVar2 = *(uint *)(*(int *)(iVar9 + 8) + 0x54);
        pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar28 + 4) = 0;
        *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
        if (pBVar28 == (BAPCondition *)0x0) {
          uVar12 = 0;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        uVar12 = BAPATurnTowardsObject::BAPATurnTowardsObject
                           (this_11,param_1,(uint)paVar54,0.08726646,pBVar28,(ulonglong)uVar2,iVar8)
        ;
        if (this_11 == (BAPATurnTowardsObject *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        this_12 = (BAPConObjectValidYawAiming *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectValidYawAiming::s_pool,0x98);
        BAPConObjectValidYawAiming::BAPConObjectValidYawAiming
                  (this_12,(uint)paVar54,uVar10,pBVar15,pBVar16);
        if (this_12 == (BAPConObjectValidYawAiming *)0x0) {
          uVar12 = extraout_ECX_31;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        pBVar40 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
        BAPFlowCIf::BAPFlowCIf
                  (pBVar40,(BAPCondition *)this_12,local_240,(BAPStatement *)this_11,
                   *(int *)(this + 8),true);
        if (pBVar40 == (BAPFlowCIf *)0x0) {
          uVar12 = extraout_ECX_32;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        pBVar39 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
        iVar8 = *(int *)(this + 8);
        pBVar26 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        pBVar28 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar22);
        BAPConNot::BAPConNot(pBVar26,pBVar28);
        if (pBVar26 == (BAPConNot *)0x0) {
          uVar12 = extraout_ECX_33;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        BAPFlowCIf::BAPFlowCIf
                  (pBVar39,(BAPCondition *)pBVar26,(BAPStatement *)pBVar29,(BAPStatement *)pBVar40,
                   iVar8,true);
        if (pBVar39 == (BAPFlowCIf *)0x0) {
          uVar12 = extraout_ECX_34;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
LAB_085b1524:
          std::string::~string((string *)&local_15c);
        }
      }
      else {
        pBVar39 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
        iVar8 = *(int *)(this + 8);
        pBVar26 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        pBVar28 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar22);
        BAPConNot::BAPConNot(pBVar26,pBVar28);
        if (pBVar26 == (BAPConNot *)0x0) {
          uVar12 = extraout_ECX_35;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        BAPFlowCIf::BAPFlowCIf
                  (pBVar39,(BAPCondition *)pBVar26,(BAPStatement *)pBVar29,local_240,iVar8,true);
        if (pBVar39 == (BAPFlowCIf *)0x0) {
          uVar12 = extraout_ECX_36;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          goto LAB_085b1524;
        }
      }
      pBVar60 = pBVar26;
      (**(code **)(*(int *)pBVar23 + 0x1c))(pBVar23,pBVar39,pBVar26,pBVar26);
      (**(code **)(*(int *)pBVar18 + 0x1c))(pBVar18,pBVar23);
      iVar8 = *(int *)this_01;
LAB_085af7c8:
      (**(code **)(iVar8 + 0x1c))(this_01,pBVar18,pBVar26,pBVar60);
      goto LAB_085aed8a;
    }
    if (local_1bc == (Bot *)0x0) goto LAB_085aecf6;
    if (pFVar1[0x14] != (FiringState)0x0) {
      pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      BAPConAnd::BAPConAnd(pBVar20);
      if (pBVar20 == (BAPConAnd *)0x0) {
        uVar12 = extraout_ECX_05;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar21 = (BAPConObjectDistance *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
      uVar12 = BAPConObjectDistance::BAPConObjectDistance
                         (pBVar21,(uint)paVar54,
                          _DAT_086859c8 * *(float *)(*(int *)(local_1d0 + 0xc) + 0x1c),true,false);
      if (pBVar21 == (BAPConObjectDistance *)0x0) {
        uVar12 = extraout_ECX_06;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar12 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar21,uVar12,uVar12);
      if ((*(int *)(pFVar1 + 4) != -1) && (*(int *)(pFVar1 + 8) != 0)) {
        pBVar36 = (BAPConObjectValidAiming *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectValidAiming::s_pool,0x98);
        uVar12 = BAPConObjectValidAiming::BAPConObjectValidAiming
                           (pBVar36,(uint)paVar54,(BAPVariable *)0x0,(BAPVariable *)0x0);
        if (pBVar36 == (BAPConObjectValidAiming *)0x0) {
          uVar12 = extraout_ECX_22;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          uVar12 = std::string::~string((string *)&local_15c);
        }
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar36,uVar12,uVar12);
      }
      pDVar45 = (Debug *)pFVar1;
      if (pFVar1[0x25] != (FiringState)0x0) {
        pBVar35 = (BAPConObjectLineOfFire *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectLineOfFire::s_pool,0x14);
        uVar12 = BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar35,(uint)paVar54,param_2);
        pDVar45 = (Debug *)paVar54;
        if (pBVar35 == (BAPConObjectLineOfFire *)0x0) {
          uVar12 = extraout_ECX_21;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          pDVar45 = local_10c;
          ref2::Debug::Debug(pDVar45,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar45);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          uVar12 = std::string::~string((string *)&local_15c);
        }
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar35,uVar12,uVar12);
      }
      pBVar22 = (BAPConSharedCondition *)
                MemoryPool::allocate((MemoryPool *)BAPConSharedCondition::s_pool,0x10);
      BAPConSharedCondition::BAPConSharedCondition(pBVar22,(BAPCondition *)pBVar20);
      if (pBVar22 == (BAPConSharedCondition *)0x0) {
        pBVar57 = pBVar22;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,pBVar57);
        std::operator<<(local_fc,"AI::Allocation failed");
        pDVar45 = (Debug *)&local_15c;
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)pDVar45);
      }
      paVar55 = (allocator *)pDVar45;
      pBVar23 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      paVar51 = *(allocator **)(this + 8);
      BAPCombinerParallel::BAPCombinerParallel(pBVar23,(int)paVar51);
      if (pBVar23 == (BAPCombinerParallel *)0x0) {
        paVar55 = (allocator *)pBVar23;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        pDVar45 = (Debug *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",(allocator *)pDVar45);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,pDVar45,paVar55);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        paVar51 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      cVar7 = (**(code **)(*(int *)local_1d0 + 100))(local_1d0,paVar51,pDVar45,paVar55);
      if ((cVar7 == '\0') &&
         (iVar8 = (**(code **)(*(int *)local_1d0 + 0x2c))(local_1d0), iVar8 != 1)) {
        pBVar30 = (BAPConWeaponMagAmmo *)
                  MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
        pBVar15 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
        *(undefined ***)pBVar15 = &PTR__BAPVariable_0870ddc8;
        *(BAPContext **)(pBVar15 + 4) = this_00;
        *(undefined4 *)(pBVar15 + 8) = 0;
        *(undefined4 *)(pBVar15 + 0xc) = 0;
        if (pBVar15 == (BAPVariable *)0x0) {
          pBVar68 = this_00;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,pBVar68);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)local_13c);
          std::string::~string((string *)&local_15c);
        }
        local_14c = *(float **)this_00;
        local_190 = pBVar15;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert((string *)&local_15c,this_00,&local_14c,&local_190);
        BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar30,pBVar13,pBVar15,false);
        if (pBVar30 == (BAPConWeaponMagAmmo *)0x0) {
          pBVar67 = pBVar30;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,pBVar67);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        pBVar31 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
        uVar12 = *(undefined4 *)(this + 8);
        puVar32 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        puVar32[1] = 0;
        *puVar32 = &PTR_evaluate_0870abc8;
        if (puVar32 == (undefined4 *)0x0) {
          puVar34 = puVar32;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,puVar34);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        puVar33 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
        puVar33[1] = 0;
        *puVar33 = &PTR_evaluate_0870abe0;
        puVar34 = puVar33;
        if (puVar33 == (undefined4 *)0x0) {
          uVar25 = extraout_ECX_18;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar25);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          puVar34 = (undefined4 *)std::string::~string((string *)&local_15c);
        }
        uVar12 = BAPATrigger::BAPATrigger(pBVar31,0x18,puVar33,puVar32,0x1000000,0,uVar12,puVar34);
        if (pBVar31 == (BAPATrigger *)0x0) {
          uVar12 = extraout_ECX_19;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          uVar12 = std::string::~string((string *)&local_15c);
        }
        pBVar17 = (BAPAResetControls *)
                  MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
        uVar12 = BAPAResetControls::BAPAResetControls(pBVar17,0x18,*(undefined4 *)(this + 8),uVar12)
        ;
        if (pBVar17 == (BAPAResetControls *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        pBVar18 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
        BAPFlowCIf::BAPFlowCIf
                  (pBVar18,(BAPCondition *)pBVar30,(BAPStatement *)pBVar31,(BAPStatement *)pBVar17,
                   *(int *)(this + 8),true);
        if (pBVar18 == (BAPFlowCIf *)0x0) {
          uVar12 = extraout_ECX_20;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = (allocator *)local_12c;
          puVar50 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        (**(code **)(*(int *)pBVar23 + 0x1c))(pBVar23,pBVar18,pBVar31,pBVar31);
      }
      this_06 = (BAPCombinerSerial *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
      BAPCombinerSerial::BAPCombinerSerial(this_06,*(int *)(this + 8));
      if (this_06 == (BAPCombinerSerial *)0x0) {
        uVar12 = extraout_ECX_07;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      BAPConAnd::BAPConAnd(pBVar20);
      if (pBVar20 == (BAPConAnd *)0x0) {
        pBVar56 = pBVar20;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pBVar56);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      this_07 = (BAPConTime *)MemoryPool::allocate((MemoryPool *)BAPConTime::s_pool,0x14);
      uVar12 = BAPConTime::BAPConTime(this_07,3.0,true,true);
      if (this_07 == (BAPConTime *)0x0) {
        uVar12 = extraout_ECX_08;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar12 = std::string::~string((string *)&local_15c);
      }
      pBVar24 = (BAPConObjectInsideFrustum *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectInsideFrustum::s_pool,0x1e8);
      uVar25 = BAPConObjectInsideFrustum::BAPConObjectInsideFrustum
                         (pBVar24,*(undefined4 *)pFVar1,0,uVar12);
      uVar12 = extraout_ECX_09;
      if (pBVar24 == (BAPConObjectInsideFrustum *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar25);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
        uVar12 = extraout_ECX_17;
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,this_07,uVar12,uVar12);
      pBVar26 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      BAPConNot::BAPConNot(pBVar26,(BAPCondition *)pBVar24);
      if (pBVar26 == (BAPConNot *)0x0) {
        uVar12 = extraout_ECX_10;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar26,pBVar24,pBVar24);
      pBVar27 = (BAPAMoveToObjectFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
      fVar3 = _DAT_08678f08 * *(float *)(*(int *)(local_1d0 + 0xc) + 0x18);
      puVar50 = BAPConNot::s_pool;
      pBVar26 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      pBVar28 = (BAPCondition *)BAPConSharedCondition::getNewSharedCondition(pBVar22);
      BAPConNot::BAPConNot(pBVar26,pBVar28);
      if (pBVar26 == (BAPConNot *)0x0) {
        pBVar60 = pBVar26;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar52,paVar51,pBVar60);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      iVar8 = *(int *)(this + 8);
      iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                        (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5,puVar50,puVar50);
      iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))(*(int **)(iVar9 + 8));
      iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_1bc + 4) + 0x20),2);
      fVar53 = _DAT_086648e8 * *(float *)(*(int *)(iVar19 + 0x14) + 8);
      iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                         (*(int **)(*(int *)(local_1bc + 4) + 0x20),2);
      BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                (pBVar27,param_1,*(uint *)pFVar1,
                 _DAT_086859c8 * *(float *)(*(int *)(local_1d0 + 0xc) + 0x1c),
                 *(float *)(*(int *)(iVar19 + 0x14) + 8),fVar53,(BAPCondition *)pBVar20,
                 (longlong)iVar9,iVar8,false,(BAPCondition *)pBVar26,fVar3);
      if (pBVar27 == (BAPAMoveToObjectFinding *)0x0) {
        uVar12 = extraout_ECX_11;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar43 = param_1;
      pBVar58 = param_1;
      pBVar29 = (BAPALookAtObject *)
                MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
      iVar8 = *(int *)(this + 8);
      iVar9 = (**(code **)(**(int **)(*(int *)(local_1b8 + 4) + 0x20) + 0x98))
                        (*(int **)(*(int *)(local_1b8 + 4) + 0x20),5,pBVar43,pBVar58);
      iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x1c))(*(int **)(iVar9 + 8));
      pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar28 + 4) = 0;
      *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
      if (pBVar28 == (BAPCondition *)0x0) {
        pBVar64 = pBVar28;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,pBVar64);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      BAPALookAtObject::BAPALookAtObject
                (pBVar29,param_1,*(uint *)pFVar1,0.0,pBVar28,(longlong)iVar9,iVar8);
      if (pBVar29 == (BAPALookAtObject *)0x0) {
        pBVar61 = pBVar29;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar50,paVar51,pBVar61);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      this_08 = (BAPCConLookDeviation *)
                MemoryPool::allocate((MemoryPool *)BAPCConLookDeviation::s_pool,0x14);
      BAPCConLookDeviation::BAPCConLookDeviation(this_08,(BAPALook *)pBVar29,0.5235988,false);
      if (this_08 == (BAPCConLookDeviation *)0x0) {
        uVar12 = extraout_ECX_12;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar18 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      iVar8 = *(int *)(this + 8);
      pBVar26 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      BAPConNot::BAPConNot(pBVar26,(BAPCondition *)this_08);
      if (pBVar26 == (BAPConNot *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,this_08);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      BAPFlowCIf::BAPFlowCIf
                (pBVar18,(BAPCondition *)pBVar26,(BAPStatement *)pBVar29,(BAPStatement *)0x0,iVar8,
                 true);
      if (pBVar18 == (BAPFlowCIf *)0x0) {
        pBVar39 = pBVar18;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pBVar39);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)this_06 + 0x1c))(this_06,pBVar27,pBVar26,pBVar26);
      (**(code **)(*(int *)this_06 + 0x1c))(this_06,pBVar18);
      (**(code **)(*(int *)pBVar23 + 0x1c))(pBVar23,this_06);
      this_09 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      BAPCombinerParallel::BAPCombinerParallel(this_09,*(int *)(this + 8));
      if (this_09 == (BAPCombinerParallel *)0x0) {
        uVar12 = extraout_ECX_13;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar17 = (BAPAResetControls *)
                MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
      psVar44 = *(string **)(this + 8);
      BAPAResetControls::BAPAResetControls(pBVar17,true,false,false,(int)psVar44);
      if (pBVar17 == (BAPAResetControls *)0x0) {
        uVar12 = extraout_ECX_14;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        psVar44 = (string *)&local_15c;
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(psVar44);
      }
      (**(code **)(*(int *)this_09 + 0x1c))(this_09,pBVar17,psVar44,psVar44);
      if ((*(int *)(pFVar1 + 4) != -1) && (*(int *)(pFVar1 + 8) != 0)) {
        iVar8 = *(int *)this_09;
        uVar12 = createFirePlan(this,param_1,pFVar1,pBVar13,pBVar14,(BAPVariable *)0x0,
                                (BAPVariable *)0x0,local_1d0,local_1b4,local_1b8,local_1c8,local_1cc
                               );
        (**(code **)(iVar8 + 0x1c))(this_09,uVar12);
      }
      pBVar18 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      iVar8 = *(int *)(this + 8);
      pBVar26 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      BAPConNot::BAPConNot(pBVar26,(BAPCondition *)pBVar22);
      if (pBVar26 == (BAPConNot *)0x0) {
        uVar12 = extraout_ECX_15;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,(string *)&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar26 = (BAPConNot *)
                BAPFlowCIf::BAPFlowCIf
                          (pBVar18,(BAPCondition *)pBVar26,(BAPStatement *)pBVar23,
                           (BAPStatement *)this_09,iVar8,true);
      if (pBVar18 == (BAPFlowCIf *)0x0) {
        uVar12 = extraout_ECX_16;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar51 = (allocator *)local_12c;
        puVar50 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar51);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,uVar12);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        pBVar26 = (BAPConNot *)std::string::~string((string *)&local_15c);
      }
      iVar8 = *(int *)this_01;
      pBVar60 = pBVar26;
      goto LAB_085af7c8;
    }
    if (pFVar1[0x17] == (FiringState)0x0) goto LAB_085aecf6;
    this_05 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    local_198 = *(undefined4 *)(pFVar1 + 0x20);
    local_19c = *(undefined4 *)(pFVar1 + 0x18);
    BAPConPosition::BAPConPosition
              (this_05,(Pos2 *)&local_19c,_DAT_086648e8 * *(float *)(pFVar1 + 0x34));
    if (this_05 == (BAPConPosition *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar51 = (allocator *)local_12c;
      puVar50 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar51);
      ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar51,pBVar15);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    uVar48 = MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
    uVar12 = (undefined4)((ulonglong)uVar48 >> 0x20);
    pBVar37 = (BAPAMoveToFinding *)uVar48;
    iVar8 = *(int *)(this + 8);
    iVar9 = 0;
    if (local_1b4 != (Information *)0xffffffdc) {
      iVar9 = *(int *)(local_1b4 + 0x38);
    }
    piVar46 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar46 + 0x98))(piVar46,5,uVar12,uVar12);
    iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))(*(int **)(iVar9 + 8));
    iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(local_1bc + 4) + 0x20),2);
    fVar3 = _DAT_086648e8 * *(float *)(*(int *)(iVar19 + 0x14) + 8);
    iVar19 = (**(code **)(**(int **)(*(int *)(local_1bc + 4) + 0x20) + 0x98))
                       (*(int **)(*(int *)(local_1bc + 4) + 0x20),2);
    local_15c = *(float **)(pFVar1 + 0x18);
    local_158 = *(float *)(pFVar1 + 0x1c);
    local_154 = *(float *)(pFVar1 + 0x20);
    uVar12 = BAPAMoveToFinding::BAPAMoveToFinding
                       (pBVar37,param_1,(Pos3 *)&local_15c,*(float *)(*(int *)(iVar19 + 0x14) + 8),
                        fVar3,(BAPCondition *)this_05,(longlong)iVar9,iVar8,false,0.0);
    if (pBVar37 == (BAPAMoveToFinding *)0x0) {
      uVar12 = extraout_ECX_04;
      std::string::string((string *)&local_14c,"",(allocator *)local_13c);
      paVar51 = local_11c;
      puVar50 = &DAT_08663f96;
      std::string::string((string *)local_12c,"",paVar51);
      ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar50,paVar51,uVar12);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
      uVar12 = std::string::~string((string *)&local_14c);
    }
    (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar37,uVar12,uVar12);
    if ((*(int *)(pFVar1 + 4) == -1) || (*(int *)(pFVar1 + 8) == 0)) goto LAB_085aed8a;
    iVar8 = *(int *)this_01;
  }
  uVar12 = createFirePlan(this,param_1,pFVar1,pBVar13,pBVar14,(BAPVariable *)0x0,(BAPVariable *)0x0,
                          local_1d0,local_1b4,local_1b8,local_1c8,local_1cc);
  (**(code **)(iVar8 + 0x1c))(this_01,uVar12);
LAB_085aed8a:
  if (local_1d0 == (Weapon *)0x0) {
    iVar8 = -1;
  }
  else {
    iVar8 = (**(code **)(*(int *)local_1d0 + 0x1c))(local_1d0);
  }
  this_04 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)BAPIWFire::s_pool,0x2c);
  BAPIWFire::BAPIWFire
            (this_04,(uint)paVar54,(bool)this[0x14],(bool)pFVar1[0x15],iVar8,-1,
             (BAPStatement *)this_01,*(int *)(this + 8));
  if (this_04 == (BAPIWFire *)0x0) {
    uVar12 = extraout_ECX_03;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar54 = (allocator *)local_12c;
    puVar50 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar54);
    ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar50,paVar54,uVar12);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
  *(BBPFireInfantery **)(this_04 + 4) = this;
  return this_04;
}

