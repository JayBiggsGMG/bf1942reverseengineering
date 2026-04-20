// Original: createPlanInternal
// Cleaned: createPlanInternal
// Address: 0x085A2520


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFire3d::createPlanInternal(dice::bf::ai::Bot*,
   dice::bf::ai::BBPFire3d::FireData&) */

BAPFlowCWhile * __thiscall
dice::bf::ai::BBPFire3d::createPlanInternal(BBPFire3d *this,Bot *param_1,FireData *param_2)

{
  float fVar1;
  float fVar2;
  Debug *pDVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  char cVar12;
  float *pfVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  int iVar17;
  BAPFlowCWhile *pBVar18;
  BAPCombinerSerial *pBVar19;
  BAPConAnd *pBVar20;
  BAPConObjectExists *pBVar21;
  AIObjectUnit *pAVar22;
  BAPConObjectHealth *pBVar23;
  BAPConNot *pBVar24;
  BAPConInsideBattleZone *pBVar25;
  BAPConAnd *pBVar26;
  BAPConObjectInFront *pBVar27;
  BAPCombinerParallel *pBVar28;
  BAPICTurnLock *pBVar29;
  undefined4 uVar30;
  BAPCombinerParallel *pBVar31;
  BAPCombinerSerial *pBVar32;
  BAPConObjectDistance *pBVar33;
  int iVar34;
  int iVar35;
  BAPAMoveTo3dObject *pBVar36;
  Debug *pDVar37;
  BAPFlowCIf *pBVar38;
  BAPAMoveTo3d *pBVar39;
  BAPConInsideBattleZone *pBVar40;
  BAPFlowCIf *pBVar41;
  BAPConWeaponHeat *pBVar42;
  BAPVariable *pBVar43;
  BAPConObjectOccupied *pBVar44;
  BAPConObjectLineOfFire *pBVar45;
  BAPStatement *pBVar46;
  BAPConAnd *this_00;
  BAPAMoveTo3dDirection *this_01;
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
  undefined4 extraout_ECX_40;
  undefined4 extraout_ECX_41;
  undefined4 extraout_ECX_42;
  undefined4 extraout_ECX_43;
  undefined4 extraout_ECX_44;
  undefined4 extraout_ECX_45;
  undefined4 extraout_ECX_46;
  undefined4 extraout_ECX_47;
  undefined4 extraout_ECX_48;
  undefined4 extraout_ECX_49;
  undefined4 extraout_ECX_50;
  undefined4 extraout_ECX_51;
  undefined4 extraout_ECX_52;
  undefined4 extraout_ECX_53;
  undefined4 extraout_ECX_54;
  undefined4 extraout_ECX_55;
  undefined4 extraout_ECX_56;
  undefined4 extraout_ECX_57;
  undefined4 extraout_ECX_58;
  undefined4 extraout_ECX_59;
  int *piVar47;
  int *piVar48;
  bool bVar49;
  bool bVar50;
  longdouble lVar51;
  BAPConAnd *pBVar52;
  undefined1 *puVar53;
  undefined1 *puVar54;
  FireData *pFVar55;
  allocator *paVar56;
  BAPVariable *pBVar57;
  BAPConObjectHealth *pBVar58;
  BAPConWeaponHeat *pBVar59;
  float *pfVar60;
  BAPAMoveTo3dObject *pBVar61;
  BAPCombinerSerial *pBVar62;
  BAPICTurnLock *pBVar63;
  BAPCombinerParallel *pBVar64;
  Debug *pDVar65;
  float local_2f0;
  float local_260;
  float local_25c;
  BAPAMoveTo3dDirection *local_240;
  bool local_1d1;
  int local_1c8;
  int local_1bc;
  int local_1b8;
  BAPVariable *local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  BAPVariable *local_188;
  float local_184;
  float local_180;
  float local_17c [4];
  float local_16c;
  undefined4 local_168;
  float local_164;
  float *local_15c;
  undefined4 local_158;
  float local_154;
  float *local_14c;
  undefined4 local_148;
  float local_144;
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pfVar13 = (float *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  piVar48 = informationManager;
  uVar14 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  iVar17 = *piVar48;
  if (((uVar14 & 0xffff) == 0) ||
     (iVar17 = iVar17 + (uVar14 & 0xffff) * 8, (uint)*(ushort *)(iVar17 + -2) != uVar14 >> 0x10)) {
    piVar48 = (int *)0x0;
  }
  else {
    piVar48 = *(int **)(iVar17 + -8);
  }
  piVar47 = (int *)0x0;
  if (piVar48 != (int *)0xffffffdc) {
    piVar47 = (int *)piVar48[0xd];
  }
  local_1b8 = 0;
  if (piVar48 != (int *)0xffffffdc) {
    local_1b8 = piVar48[0xe];
  }
  local_1bc = 0;
  if (piVar48 != (int *)0xffffffdc) {
    local_1bc = piVar48[0xb];
  }
  piVar15 = (int *)(**(code **)(*piVar47 + 0x1c))(piVar47,*(undefined4 *)param_2,iVar17,iVar17);
  if (*(int *)param_2 != -1) {
    iVar17 = *piVar47;
    uVar16 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    (**(code **)(iVar17 + 0x18))(piVar47,*(undefined4 *)param_2,uVar16);
  }
  iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  pDVar3 = *(Debug **)(*(int *)(this + 0xc) + iVar17 * 4);
  if ((((uint)pDVar3 & 0xffff) == 0) ||
     (iVar17 = *informationManager + ((uint)pDVar3 & 0xffff) * 8,
     (uint)*(ushort *)(iVar17 + -2) != (uint)pDVar3 >> 0x10)) {
    iVar17 = 0;
  }
  else {
    iVar17 = *(int *)(iVar17 + -8);
  }
  local_1c8 = 0;
  if (iVar17 != -0x24) {
    local_1c8 = *(int *)(iVar17 + 0x30);
  }
  lVar51 = (longdouble)(**(code **)(*IAISettings::instance + 0x10))(IAISettings::instance);
  fVar1 = (float)lVar51;
  lVar51 = (longdouble)(**(code **)(*IAISettings::instance + 0x10))(IAISettings::instance);
  fVar2 = (float)lVar51;
  piVar47 = (int *)(**(code **)(*IBotManager::instance + 0x24))
                             (IBotManager::instance,*(undefined4 *)(iVar17 + 0x20));
  if (piVar47 == (int *)0x0) {
    local_1d1 = false;
  }
  else {
    iVar17 = (**(code **)(*piVar47 + 0xc))(piVar47);
    local_1d1 = 0 < iVar17;
  }
  iVar17 = *(int *)(param_2 + 4);
  if (iVar17 == 1) {
    pBVar19 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    BAPCombinerSerial::BAPCombinerSerial(pBVar19,*(int *)(this + 8));
    if (pBVar19 == (BAPCombinerSerial *)0x0) {
      pBVar32 = pBVar19;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar32);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
    BAPConAnd::BAPConAnd(pBVar20);
    if (pBVar20 == (BAPConAnd *)0x0) {
      uVar16 = extraout_ECX_37;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar21 = (BAPConObjectExists *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectExists::s_pool,0xc);
    uVar16 = BAPConObjectExists::BAPConObjectExists(pBVar21,(uint)pDVar3);
    pDVar37 = pDVar3;
    if (pBVar21 == (BAPConObjectExists *)0x0) {
      uVar16 = extraout_ECX_38;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      pDVar37 = local_10c;
      ref2::Debug::Debug(pDVar37,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar37);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      uVar16 = std::string::~string((string *)local_17c);
    }
    (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar21,uVar16,uVar16);
    if (local_1c8 != 0) {
      piVar48 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
      pAVar22 = (AIObjectUnit *)(**(code **)(*piVar48 + 0x98))(piVar48,3,pBVar21,pBVar21);
      cVar12 = AIObjectUnit::isOccupied(pAVar22);
      if (cVar12 != '\0') {
        pDVar65 = pDVar37;
        pBVar44 = (BAPConObjectOccupied *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectOccupied::s_pool,0xc);
        BAPConObjectOccupied::BAPConObjectOccupied(pBVar44,(uint)pDVar3);
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar44,pDVar37,pDVar65);
      }
    }
    pBVar23 = (BAPConObjectHealth *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
    BAPConObjectHealth::BAPConObjectHealth(pBVar23,(uint)pDVar3,0.0);
    if (pBVar23 == (BAPConObjectHealth *)0x0) {
      uVar16 = extraout_ECX_39;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
    uVar16 = BAPConNot::BAPConNot(pBVar24,(BAPCondition *)pBVar23);
    if (pBVar24 == (BAPConNot *)0x0) {
      uVar16 = extraout_ECX_40;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      uVar16 = std::string::~string((string *)local_17c);
    }
    (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar24,uVar16,uVar16);
    cVar12 = (**(code **)(*piVar15 + 0x74))(piVar15);
    if (cVar12 != '\0') {
      pBVar42 = (BAPConWeaponHeat *)
                MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
      pBVar43 = (BAPVariable *)
                MemoryPool::allocate((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
      *(undefined ***)pBVar43 = &PTR__BAPVariable_0870dd90;
      *(float **)(pBVar43 + 4) = pfVar13;
      *(int **)(pBVar43 + 8) = piVar15;
      *(undefined4 *)(pBVar43 + 0xc) = 0;
      if (pBVar43 == (BAPVariable *)0x0) {
        uVar16 = extraout_ECX_57;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::~string((string *)&local_15c);
        std::string::~string((string *)local_17c);
      }
      local_16c = *pfVar13;
      local_1b0 = pBVar43;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      insert(local_17c,pfVar13,&local_16c,&local_1b0);
      BAPConWeaponHeat::BAPConWeaponHeat(pBVar42,pBVar43,0.8);
      uVar16 = extraout_ECX_58;
      if (pBVar42 == (BAPConWeaponHeat *)0x0) {
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar43);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
        uVar16 = extraout_ECX_59;
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar42,uVar16,uVar16);
    }
    pDVar37 = (Debug *)0xc;
    pBVar25 = (BAPConInsideBattleZone *)
              MemoryPool::allocate((MemoryPool *)BAPConInsideBattleZone::s_pool,0xc);
    BAPConInsideBattleZone::BAPConInsideBattleZone(pBVar25,150.0);
    if (pBVar25 == (BAPConInsideBattleZone *)0x0) {
      uVar16 = extraout_ECX_41;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar26 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
    BAPConAnd::BAPConAnd(pBVar26);
    if (pBVar26 == (BAPConAnd *)0x0) {
      pBVar52 = pBVar26;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      pDVar37 = local_10c;
      ref2::Debug::Debug(pDVar37,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar52);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar37);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar27 = (BAPConObjectInFront *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectInFront::s_pool,0x10);
    BAPConObjectInFront::BAPConObjectInFront(pBVar27,(uint)pDVar3,10.0);
    if (pBVar27 == (BAPConObjectInFront *)0x0) {
      uVar16 = extraout_ECX_42;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    (**(code **)(*(int *)pBVar26 + 0x10))(pBVar26,pBVar27,pDVar37,pDVar37);
    pBVar28 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(pBVar28,*(int *)(this + 8));
    if (pBVar28 == (BAPCombinerParallel *)0x0) {
      uVar16 = extraout_ECX_43;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar29 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
    uVar16 = BAPICTurnLock::BAPICTurnLock(pBVar29,true);
    if (pBVar29 == (BAPICTurnLock *)0x0) {
      uVar16 = extraout_ECX_44;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      uVar16 = std::string::~string((string *)local_17c);
    }
    pFVar55 = param_2;
    uVar30 = createMobileLessAttackPlan(this,param_1,param_2);
    (**(code **)(*(int *)pBVar28 + 0x1c))(pBVar28,pBVar29,pFVar55,uVar16);
    (**(code **)(*(int *)pBVar28 + 0x1c))(pBVar28,uVar30);
    pBVar31 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(pBVar31,*(int *)(this + 8));
    if (pBVar31 == (BAPCombinerParallel *)0x0) {
      pBVar64 = pBVar31;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar64);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar29 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
    BAPICTurnLock::BAPICTurnLock(pBVar29,false);
    if (pBVar29 == (BAPICTurnLock *)0x0) {
      pBVar63 = pBVar29;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar63);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar32 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    BAPCombinerSerial::BAPCombinerSerial(pBVar32,*(int *)(this + 8));
    if (pBVar32 == (BAPCombinerSerial *)0x0) {
      pBVar62 = pBVar32;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar62);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar33 = (BAPConObjectDistance *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
    uVar16 = BAPConObjectDistance::BAPConObjectDistance
                       (pBVar33,(uint)pDVar3,*(float *)(piVar15[3] + 0x1c) * _DAT_086727d0,false,
                        true);
    if (pBVar33 == (BAPConObjectDistance *)0x0) {
      uVar16 = extraout_ECX_45;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      uVar16 = std::string::~string((string *)local_17c);
    }
    uVar30 = uVar16;
    this_01 = (BAPAMoveTo3dDirection *)
              MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dDirection::s_pool,0x88);
    iVar17 = *(int *)(this + 8);
    piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
    iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5,uVar16,uVar30);
    iVar34 = (**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
    pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
    BAPConNot::BAPConNot(pBVar24,(BAPCondition *)pBVar33);
    if (pBVar24 == (BAPConNot *)0x0) {
      uVar16 = extraout_ECX_46;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
    iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2,pBVar33,pBVar33);
    fVar5 = *(float *)(*(int *)(iVar35 + 0x14) + 8);
    piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
    iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
    BAPAMoveTo3dDirection::BAPAMoveTo3dDirection
              (this_01,*(float *)(piVar15[3] + 0x1c) * 1.5,*(float *)(*(int *)(iVar35 + 0x14) + 8),
               fVar5,(BAPCondition *)pBVar24,(longlong)iVar34,200.0,iVar17);
    if (this_01 == (BAPAMoveTo3dDirection *)0x0) {
      uVar16 = extraout_ECX_47;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar27 = (BAPConObjectInFront *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectInFront::s_pool,0x10);
    uVar16 = BAPConObjectInFront::BAPConObjectInFront(pBVar27,(uint)pDVar3,0.0);
    if (pBVar27 == (BAPConObjectInFront *)0x0) {
      uVar16 = extraout_ECX_48;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      uVar16 = std::string::~string((string *)local_17c);
    }
    uVar30 = uVar16;
    pBVar36 = (BAPAMoveTo3dObject *)
              MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dObject::s_pool,0x7c);
    iVar17 = *(int *)(this + 8);
    piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
    iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5,uVar16,uVar30);
    pDVar37 = (Debug *)(**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
    piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
    iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
    fVar5 = *(float *)(*(int *)(iVar34 + 0x14) + 8);
    piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
    iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
    BAPAMoveTo3dObject::BAPAMoveTo3dObject
              (pBVar36,(uint)pDVar3,*(float *)(param_2 + 8),*(float *)(*(int *)(iVar34 + 0x14) + 8),
               fVar5,200.0,(BAPCondition *)pBVar27,(longlong)(int)pDVar37,iVar17);
    if (pBVar36 == (BAPAMoveTo3dObject *)0x0) {
      pBVar61 = pBVar36;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      pDVar37 = local_10c;
      ref2::Debug::Debug(pDVar37,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar61);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar37);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    (**(code **)(*(int *)pBVar32 + 0x1c))(pBVar32,this_01,pDVar37,pDVar37);
    (**(code **)(*(int *)pBVar32 + 0x1c))(pBVar32,pBVar36);
    (**(code **)(*(int *)pBVar31 + 0x1c))(pBVar31,pBVar29);
    (**(code **)(*(int *)pBVar31 + 0x1c))(pBVar31,pBVar32);
    pBVar38 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    BAPFlowCIf::BAPFlowCIf
              (pBVar38,(BAPCondition *)pBVar26,(BAPStatement *)pBVar28,(BAPStatement *)pBVar31,
               *(int *)(this + 8),true);
    uVar16 = extraout_ECX_49;
    if (pBVar38 == (BAPFlowCIf *)0x0) {
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar32);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
      uVar16 = extraout_ECX_56;
    }
    uVar30 = uVar16;
    pBVar39 = (BAPAMoveTo3d *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
    iVar17 = *(int *)(this + 8);
    piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
    iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5,uVar16,uVar30);
    iVar34 = (**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
    pBVar40 = (BAPConInsideBattleZone *)
              MemoryPool::allocate((MemoryPool *)BAPConInsideBattleZone::s_pool,0xc);
    uVar30 = BAPConInsideBattleZone::BAPConInsideBattleZone(pBVar40,200.0);
    uVar16 = extraout_ECX_50;
    if (pBVar40 == (BAPConInsideBattleZone *)0x0) {
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar30);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
      uVar16 = extraout_ECX_55;
    }
    piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
    iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2,uVar16,uVar16);
    fVar5 = *(float *)(*(int *)(iVar35 + 0x14) + 8);
    piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
    iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
    local_17c[1] = 200.0;
    local_168 = 0x43480000;
    local_17c[0] = fVar1 * _DAT_086648e8;
    local_17c[2] = _DAT_086648e8 * fVar2;
    local_16c = local_17c[0];
    local_164 = local_17c[2];
    BAPAMoveTo3d::BAPAMoveTo3d
              (pBVar39,param_1,(Pos3 *)&local_16c,(Pos3 *)local_17c,
               *(float *)(*(int *)(iVar35 + 0x14) + 8),fVar5,(BAPCondition *)pBVar40,
               (longlong)iVar34,200.0,iVar17);
    if (pBVar39 == (BAPAMoveTo3d *)0x0) {
      uVar16 = extraout_ECX_51;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar56 = local_12c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar53,paVar56,
                         uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    pBVar41 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    BAPFlowCIf::BAPFlowCIf
              (pBVar41,(BAPCondition *)pBVar25,(BAPStatement *)pBVar38,(BAPStatement *)pBVar39,
               *(int *)(this + 8),true);
    if (pBVar41 == (BAPFlowCIf *)0x0) {
      uVar16 = extraout_ECX_52;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar18 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
    uVar16 = BAPFlowCWhile::BAPFlowCWhile
                       (pBVar18,(BAPCondition *)pBVar20,(BAPStatement *)pBVar41,*(int *)(this + 8));
    if (pBVar18 == (BAPFlowCWhile *)0x0) {
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
    }
    pBVar29 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
    uVar30 = BAPICTurnLock::BAPICTurnLock(pBVar29,*(int *)(this + 8) != 0);
    uVar16 = extraout_ECX_53;
    if (pBVar29 == (BAPICTurnLock *)0x0) {
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar30);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
      uVar16 = extraout_ECX_54;
    }
    (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,pBVar18,uVar16,uVar16);
    (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,pBVar29);
    return (BAPFlowCWhile *)pBVar19;
  }
  if (iVar17 < 2) {
    if (iVar17 == 0) {
      pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      BAPConAnd::BAPConAnd(pBVar20);
      if (pBVar20 == (BAPConAnd *)0x0) {
        uVar16 = extraout_ECX_21;
        std::string::string((string *)local_11c,"",local_12c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar53,paVar56,
                           uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)local_11c);
      }
      pBVar21 = (BAPConObjectExists *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectExists::s_pool,0xc);
      uVar16 = BAPConObjectExists::BAPConObjectExists(pBVar21,(uint)pDVar3);
      pDVar37 = pDVar3;
      if (pBVar21 == (BAPConObjectExists *)0x0) {
        uVar16 = extraout_ECX_22;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        pDVar37 = local_10c;
        ref2::Debug::Debug(pDVar37,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar37);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar16 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar21,uVar16,uVar16);
      if (local_1c8 != 0) {
        piVar48 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
        pAVar22 = (AIObjectUnit *)(**(code **)(*piVar48 + 0x98))(piVar48,3,pBVar21,pBVar21);
        cVar12 = AIObjectUnit::isOccupied(pAVar22);
        if (cVar12 != '\0') {
          pDVar65 = pDVar37;
          pBVar44 = (BAPConObjectOccupied *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectOccupied::s_pool,0xc);
          BAPConObjectOccupied::BAPConObjectOccupied(pBVar44,(uint)pDVar3);
          (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar44,pDVar37,pDVar65);
        }
      }
      pBVar23 = (BAPConObjectHealth *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
      BAPConObjectHealth::BAPConObjectHealth(pBVar23,(uint)pDVar3,0.0);
      if (pBVar23 == (BAPConObjectHealth *)0x0) {
        uVar16 = extraout_ECX_23;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      puVar53 = BAPConNot::s_pool;
      pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      BAPConNot::BAPConNot(pBVar24,(BAPCondition *)pBVar23);
      if (pBVar24 == (BAPConNot *)0x0) {
        uVar16 = extraout_ECX_24;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar54 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        puVar53 = local_10c;
        ref2::Debug::Debug((Debug *)puVar53,4,(string *)local_13c,0,&local_15c,puVar54,paVar56,
                           uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)puVar53);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar24,pBVar23,pBVar23);
      cVar12 = (**(code **)(*piVar15 + 0x74))(piVar15);
      if (cVar12 != '\0') {
        pBVar42 = (BAPConWeaponHeat *)
                  MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
        pBVar43 = (BAPVariable *)
                  MemoryPool::allocate
                            ((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
        *(undefined ***)pBVar43 = &PTR__BAPVariable_0870dd90;
        *(float **)(pBVar43 + 4) = pfVar13;
        *(int **)(pBVar43 + 8) = piVar15;
        *(undefined4 *)(pBVar43 + 0xc) = 0;
        if (pBVar43 == (BAPVariable *)0x0) {
          puVar53 = (undefined1 *)local_13c;
          pfVar60 = pfVar13;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar56 = local_12c;
          puVar54 = &DAT_08663f96;
          std::string::string((string *)puVar53,"",paVar56);
          ref2::Debug::Debug(local_10c,4,puVar53,0,&local_15c,puVar54,paVar56,pfVar60);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)puVar53);
          std::string::~string((string *)&local_15c);
        }
        local_14c = (float *)*pfVar13;
        local_15c = (float *)std::__default_alloc_template<true,0>::allocate(0xc);
        if (local_15c != (float *)0xfffffff8) {
          local_15c[2] = (float)pBVar43;
        }
        *local_15c = (float)local_14c;
        local_15c[1] = local_14c[1];
        *(float **)local_14c[1] = local_15c;
        local_14c[1] = (float)local_15c;
        BAPConWeaponHeat::BAPConWeaponHeat(pBVar42,pBVar43,0.5);
        if (pBVar42 == (BAPConWeaponHeat *)0x0) {
          pBVar59 = pBVar42;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar56 = local_12c;
          puVar54 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar56);
          puVar53 = local_10c;
          ref2::Debug::Debug((Debug *)puVar53,4,(string *)local_13c,0,&local_15c,puVar54,paVar56,
                             pBVar59);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug((Debug *)puVar53);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar42,puVar53,puVar53);
      }
      uVar16 = 0xc;
      pBVar25 = (BAPConInsideBattleZone *)
                MemoryPool::allocate((MemoryPool *)BAPConInsideBattleZone::s_pool,0xc);
      BAPConInsideBattleZone::BAPConInsideBattleZone(pBVar25,150.0);
      if (pBVar25 == (BAPConInsideBattleZone *)0x0) {
        uVar30 = extraout_ECX_25;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar30);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar26 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      BAPConAnd::BAPConAnd(pBVar26);
      if (pBVar26 == (BAPConAnd *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar33 = (BAPConObjectDistance *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
      BAPConObjectDistance::BAPConObjectDistance
                (pBVar33,(uint)pDVar3,0.9,*(float *)(piVar15[3] + 0x1c),false,false);
      if (pBVar33 == (BAPConObjectDistance *)0x0) {
        uVar16 = extraout_ECX_26;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar45 = (BAPConObjectLineOfFire *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectLineOfFire::s_pool,0x14);
      uVar16 = BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar45,(uint)pDVar3,local_1d1);
      if (pBVar45 == (BAPConObjectLineOfFire *)0x0) {
        uVar16 = extraout_ECX_27;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar16 = std::string::~string((string *)&local_15c);
      }
      pBVar52 = pBVar26;
      (**(code **)(*(int *)pBVar26 + 0x10))(pBVar26,pBVar33,uVar16,uVar16);
      (**(code **)(*(int *)pBVar26 + 0x10))(pBVar26,pBVar45);
      pBVar46 = (BAPStatement *)createMobileLessAttackPlan(this,param_1,param_2);
      this_00 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      BAPConAnd::BAPConAnd(this_00);
      if (this_00 == (BAPConAnd *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,pBVar52);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar33 = (BAPConObjectDistance *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
      BAPConObjectDistance::BAPConObjectDistance
                (pBVar33,(uint)pDVar3,0.8,*(float *)(piVar15[3] + 0x1c),false,false);
      if (pBVar33 == (BAPConObjectDistance *)0x0) {
        uVar16 = extraout_ECX_28;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar45 = (BAPConObjectLineOfFire *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectLineOfFire::s_pool,0x14);
      uVar16 = BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar45,(uint)pDVar3,local_1d1);
      if (pBVar45 == (BAPConObjectLineOfFire *)0x0) {
        uVar16 = extraout_ECX_29;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        uVar16 = std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)this_00 + 0x10))(this_00,pBVar33,uVar16,uVar16);
      (**(code **)(*(int *)this_00 + 0x10))(this_00,pBVar45);
      pBVar36 = (BAPAMoveTo3dObject *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dObject::s_pool,0x7c);
      iVar17 = *(int *)(this + 8);
      piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
      iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5);
      iVar34 = (**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
      fVar5 = _DAT_086648e8 * *(float *)(*(int *)(iVar35 + 0x14) + 8);
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
      BAPAMoveTo3dObject::BAPAMoveTo3dObject
                (pBVar36,(uint)pDVar3,*(float *)(param_2 + 8),
                 *(float *)(*(int *)(iVar35 + 0x14) + 8),fVar5,50.0,(BAPCondition *)this_00,
                 (longlong)iVar34,iVar17);
      if (pBVar36 == (BAPAMoveTo3dObject *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,iVar17);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      puVar53 = BAPFlowCIf::s_pool;
      pBVar38 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (pBVar38,(BAPCondition *)pBVar26,pBVar46,(BAPStatement *)pBVar36,*(int *)(this + 8),
                 false);
      uVar16 = extraout_ECX_30;
      if (pBVar38 == (BAPFlowCIf *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar54 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar54,paVar56,puVar53);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
        uVar16 = extraout_ECX_36;
      }
      uVar30 = uVar16;
      pBVar39 = (BAPAMoveTo3d *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
      iVar17 = *(int *)(this + 8);
      piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
      iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5,uVar16,uVar30);
      iVar34 = (**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
      pBVar40 = (BAPConInsideBattleZone *)
                MemoryPool::allocate((MemoryPool *)BAPConInsideBattleZone::s_pool,0xc);
      uVar30 = BAPConInsideBattleZone::BAPConInsideBattleZone(pBVar40,200.0);
      uVar16 = extraout_ECX_31;
      if (pBVar40 == (BAPConInsideBattleZone *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar53,paVar56,uVar30);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
        uVar16 = extraout_ECX_35;
      }
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2,uVar16,uVar16);
      fVar5 = *(float *)(*(int *)(iVar35 + 0x14) + 8);
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
      local_158 = 0x43480000;
      local_148 = 0x43480000;
      local_15c = (float *)(fVar1 * _DAT_086648e8);
      local_154 = fVar2 * 0.5;
      local_14c = local_15c;
      local_144 = local_154;
      BAPAMoveTo3d::BAPAMoveTo3d
                (pBVar39,param_1,(Pos3 *)&local_14c,(Pos3 *)&local_15c,
                 *(float *)(*(int *)(iVar35 + 0x14) + 8),fVar5,(BAPCondition *)pBVar40,
                 (longlong)iVar34,200.0,iVar17);
      if (pBVar39 == (BAPAMoveTo3d *)0x0) {
        uVar16 = extraout_ECX_32;
        std::string::string((string *)local_13c,"",local_12c);
        paVar56 = (allocator *)&local_16c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_11c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_11c,0,(string *)local_13c,puVar53,paVar56,
                           uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_11c[0] + -0xc));
        std::string::~string((string *)local_13c);
      }
      pBVar41 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (pBVar41,(BAPCondition *)pBVar25,(BAPStatement *)pBVar38,(BAPStatement *)pBVar39,
                 *(int *)(this + 8),true);
      if (pBVar41 == (BAPFlowCIf *)0x0) {
        uVar16 = extraout_ECX_33;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar18 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
      BAPFlowCWhile::BAPFlowCWhile
                (pBVar18,(BAPCondition *)pBVar20,(BAPStatement *)pBVar41,*(int *)(this + 8));
      if (pBVar18 != (BAPFlowCWhile *)0x0) {
        return pBVar18;
      }
      uVar16 = extraout_ECX_34;
      std::string::string((string *)local_17c,"",(allocator *)&local_16c);
      paVar56 = (allocator *)&local_14c;
      puVar53 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar56);
      ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)local_17c,puVar53,paVar56,uVar16);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
      std::string::~string((string *)local_17c);
      return (BAPFlowCWhile *)0x0;
    }
  }
  else {
    if (iVar17 == 2) {
      pBVar19 = (BAPCombinerSerial *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
      BAPCombinerSerial::BAPCombinerSerial(pBVar19,*(int *)(this + 8));
      if (pBVar19 == (BAPCombinerSerial *)0x0) {
        uVar16 = extraout_ECX;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar20 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      BAPConAnd::BAPConAnd(pBVar20);
      if (pBVar20 == (BAPConAnd *)0x0) {
        pBVar26 = pBVar20;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar26);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar21 = (BAPConObjectExists *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectExists::s_pool,0xc);
      uVar16 = BAPConObjectExists::BAPConObjectExists(pBVar21,(uint)pDVar3);
      pDVar37 = pDVar3;
      if (pBVar21 == (BAPConObjectExists *)0x0) {
        uVar16 = extraout_ECX_00;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        pDVar37 = local_10c;
        ref2::Debug::Debug(pDVar37,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar37);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        uVar16 = std::string::~string((string *)local_17c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar21,uVar16,uVar16);
      if (local_1c8 != 0) {
        piVar47 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
        pAVar22 = (AIObjectUnit *)(**(code **)(*piVar47 + 0x98))(piVar47,3,pBVar21,pBVar21);
        cVar12 = AIObjectUnit::isOccupied(pAVar22);
        if (cVar12 != '\0') {
          pDVar65 = pDVar37;
          pBVar44 = (BAPConObjectOccupied *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectOccupied::s_pool,0xc);
          BAPConObjectOccupied::BAPConObjectOccupied(pBVar44,(uint)pDVar3);
          (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar44,pDVar37,pDVar65);
        }
      }
      pBVar23 = (BAPConObjectHealth *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
      BAPConObjectHealth::BAPConObjectHealth(pBVar23,(uint)pDVar3,0.0);
      if (pBVar23 == (BAPConObjectHealth *)0x0) {
        pBVar58 = pBVar23;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar58);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      uVar16 = BAPConNot::BAPConNot(pBVar24,(BAPCondition *)pBVar23);
      if (pBVar24 == (BAPConNot *)0x0) {
        uVar16 = extraout_ECX_01;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        uVar16 = std::string::~string((string *)local_17c);
      }
      (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar24,uVar16,uVar16);
      cVar12 = (**(code **)(*piVar15 + 0x74))(piVar15);
      if (cVar12 != '\0') {
        pBVar42 = (BAPConWeaponHeat *)
                  MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
        pBVar43 = (BAPVariable *)
                  MemoryPool::allocate
                            ((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
        *(undefined ***)pBVar43 = &PTR__BAPVariable_0870dd90;
        *(float **)(pBVar43 + 4) = pfVar13;
        *(int **)(pBVar43 + 8) = piVar15;
        *(undefined4 *)(pBVar43 + 0xc) = 0;
        if (pBVar43 == (BAPVariable *)0x0) {
          pBVar57 = pBVar43;
          std::string::string((string *)local_17c,"",(allocator *)&local_16c);
          paVar56 = (allocator *)&local_14c;
          puVar53 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar56);
          ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar57);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)&local_15c);
          std::string::~string((string *)local_17c);
        }
        local_16c = *pfVar13;
        local_188 = pBVar43;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(local_17c,pfVar13,&local_16c,&local_188);
        BAPConWeaponHeat::BAPConWeaponHeat(pBVar42,pBVar43,0.8);
        if (pBVar42 == (BAPConWeaponHeat *)0x0) {
          uVar16 = extraout_ECX_20;
          std::string::string((string *)local_17c,"",(allocator *)&local_16c);
          paVar56 = (allocator *)&local_14c;
          puVar53 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar56);
          ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)local_17c);
        }
        (**(code **)(*(int *)pBVar20 + 0x10))(pBVar20,pBVar42,pBVar42,pBVar42);
      }
      pBVar25 = (BAPConInsideBattleZone *)
                MemoryPool::allocate((MemoryPool *)BAPConInsideBattleZone::s_pool,0xc);
      BAPConInsideBattleZone::BAPConInsideBattleZone(pBVar25,150.0);
      if (pBVar25 == (BAPConInsideBattleZone *)0x0) {
        uVar16 = extraout_ECX_02;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar26 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      BAPConAnd::BAPConAnd(pBVar26);
      if (pBVar26 == (BAPConAnd *)0x0) {
        uVar16 = extraout_ECX_03;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar27 = (BAPConObjectInFront *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectInFront::s_pool,0x10);
      uVar16 = BAPConObjectInFront::BAPConObjectInFront(pBVar27,(uint)pDVar3,10.0);
      if (pBVar27 == (BAPConObjectInFront *)0x0) {
        uVar16 = extraout_ECX_04;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        uVar16 = std::string::~string((string *)local_17c);
      }
      (**(code **)(*(int *)pBVar26 + 0x10))(pBVar26,pBVar27,uVar16,uVar16);
      pBVar28 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      BAPCombinerParallel::BAPCombinerParallel(pBVar28,*(int *)(this + 8));
      if (pBVar28 == (BAPCombinerParallel *)0x0) {
        uVar16 = extraout_ECX_05;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar29 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
      uVar16 = BAPICTurnLock::BAPICTurnLock(pBVar29,true);
      if (pBVar29 == (BAPICTurnLock *)0x0) {
        uVar16 = extraout_ECX_06;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        uVar16 = std::string::~string((string *)local_17c);
      }
      pFVar55 = param_2;
      uVar30 = createMobileLessAttackPlan(this,param_1,param_2);
      (**(code **)(*(int *)pBVar28 + 0x1c))(pBVar28,pBVar29,pFVar55,uVar16);
      (**(code **)(*(int *)pBVar28 + 0x1c))(pBVar28,uVar30);
      pBVar31 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      BAPCombinerParallel::BAPCombinerParallel(pBVar31,*(int *)(this + 8));
      if (pBVar31 == (BAPCombinerParallel *)0x0) {
        pBVar64 = pBVar31;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar64);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar29 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
      BAPICTurnLock::BAPICTurnLock(pBVar29,false);
      if (pBVar29 == (BAPICTurnLock *)0x0) {
        pBVar63 = pBVar29;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar63);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar32 = (BAPCombinerSerial *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
      iVar17 = *(int *)(this + 8);
      BAPCombinerSerial::BAPCombinerSerial(pBVar32,iVar17);
      if (pBVar32 == (BAPCombinerSerial *)0x0) {
        uVar16 = extraout_ECX_07;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      piVar47 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar17 = (**(code **)(*piVar47 + 0x98))(piVar47,2,iVar17,iVar17);
      fVar5 = _DAT_086b66e0 * *(float *)(*(int *)(iVar17 + 0x14) + 0xc);
      piVar47 = (int *)0x18;
      pBVar33 = (BAPConObjectDistance *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
      BAPConObjectDistance::BAPConObjectDistance(pBVar33,(uint)pDVar3,fVar5,false,true);
      if (pBVar33 == (BAPConObjectDistance *)0x0) {
        uVar16 = extraout_ECX_08;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        piVar47 = local_13c;
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      iVar17 = (**(code **)(*piVar48 + 0x28))(piVar48,piVar47);
      fVar4 = *(float *)(iVar17 + 0x30);
      iVar17 = (**(code **)(*piVar48 + 0x28))(piVar48);
      local_190 = *(float *)(iVar17 + 0x38);
      local_194 = fVar4;
      iVar17 = (**(code **)(*piVar48 + 0x28))(piVar48);
      fVar4 = *(float *)(iVar17 + 0x20);
      iVar17 = (**(code **)(*piVar48 + 0x28))(piVar48);
      local_198 = *(float *)(iVar17 + 0x28);
      local_1a0 = local_190;
      local_1a4 = local_194;
      local_19c = fVar4;
      ref2::operator*((ref2 *)&local_184,fVar5,(BaseVector2 *)&local_19c);
      local_1ac = local_184;
      local_1a8 = local_180;
      local_1a4 = local_184 + local_1a4;
      local_1a0 = local_180 + local_1a0;
      local_2f0 = local_194;
      if (fVar1 <= local_194) {
        local_2f0 = fVar1;
      }
      if (local_2f0 <= 0.0) {
        local_2f0 = 0.0;
      }
      fVar11 = local_2f0;
      fVar4 = 0.0;
      local_194 = local_2f0;
      local_2f0 = local_190;
      if (fVar2 <= local_190) {
        local_2f0 = fVar2;
      }
      if (local_2f0 <= 0.0) {
        local_2f0 = 0.0;
      }
      local_190 = local_2f0;
      if ((((local_1a4 < 0.0) || (local_1a0 < 0.0)) || (fVar1 < local_1a4)) || (fVar2 < local_19c))
      {
        bVar49 = local_1a4 < 0.0;
        bVar50 = local_1a0 < 0.0;
        bVar9 = false;
        if ((bVar49) || (fVar1 < local_1a4)) {
          bVar9 = true;
        }
        bVar10 = false;
        if ((bVar50) || (fVar1 < local_1a0)) {
          bVar10 = true;
        }
        if ((bVar9) || (bVar10)) {
          fVar8 = 1.0;
          do {
            if (!bVar9) goto LAB_085a2d4b;
            do {
              fVar6 = fVar8;
              if (bVar49) {
                local_25c = 0.0;
                if ((local_198 <= 0.0) && (fVar6 = _DAT_086648ec, 0.0 <= local_198)) {
                  fVar6 = fVar4;
                }
                fVar7 = fVar11 * fVar11;
              }
              else {
                if ((local_198 <= 0.0) && (fVar6 = _DAT_086648ec, 0.0 <= local_198)) {
                  fVar6 = fVar4;
                }
                fVar7 = (fVar11 - fVar1) * (fVar11 - fVar1);
                local_25c = fVar1;
              }
              local_260 = SQRT(fVar5 - fVar7) * fVar6 + local_2f0;
              bVar49 = local_25c < 0.0;
              bVar9 = false;
              if ((bVar49) || (fVar1 < local_25c)) {
                bVar9 = true;
              }
LAB_085a2d4b:
              if (bVar10) {
                fVar6 = fVar8;
                if (bVar50) {
                  local_260 = 0.0;
                  fVar7 = local_2f0;
                  if ((local_19c <= 0.0) && (fVar6 = _DAT_086648ec, 0.0 <= local_19c)) {
                    fVar6 = fVar4;
                  }
                }
                else {
                  if ((local_19c <= 0.0) && (fVar6 = _DAT_086648ec, 0.0 <= local_19c)) {
                    fVar6 = fVar4;
                  }
                  local_260 = fVar2;
                  fVar7 = local_2f0 - fVar2;
                }
                local_25c = SQRT(fVar5 - fVar7 * fVar7) * fVar6 + fVar11;
                bVar50 = local_260 < 0.0;
                bVar10 = false;
                if ((bVar50) || (fVar1 < local_260)) {
                  bVar10 = true;
                }
              }
            } while (bVar9);
          } while (bVar10);
        }
        local_17c[0] = local_25c;
        local_17c[2] = local_260;
        local_17c[1] = 100.0;
        iVar17 = (**(code **)(*piVar48 + 0x28))(piVar48);
        local_16c = *(float *)(iVar17 + 0x20);
        local_168 = *(undefined4 *)(iVar17 + 0x24);
        local_164 = *(float *)(iVar17 + 0x28);
        local_240 = (BAPAMoveTo3dDirection *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dDirection::s_pool,0x88);
        iVar17 = *(int *)(this + 8);
        piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
        uVar16 = 5;
        iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5);
        iVar34 = (**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
        pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        BAPConNot::BAPConNot(pBVar24,(BAPCondition *)pBVar33);
        if (pBVar24 == (BAPConNot *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar56 = local_12c;
          puVar53 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar56);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar53,paVar56,
                             uVar16);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
        iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2,local_1bc,local_1bc);
        fVar5 = *(float *)(*(int *)(iVar35 + 0x14) + 8);
        piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
        iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
        BAPAMoveTo3dDirection::BAPAMoveTo3dDirection
                  (local_240,(Pos3 *)local_17c,*(float *)(*(int *)(iVar35 + 0x14) + 8),fVar5,
                   (Vec3 *)&local_16c,(BAPCondition *)pBVar24,(longlong)iVar34,100.0,iVar17);
        if (local_240 == (BAPAMoveTo3dDirection *)0x0) {
          uVar16 = extraout_ECX_10;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar56 = local_12c;
          puVar53 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar56);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar53,paVar56,
                             uVar16);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
      }
      else {
        uVar16 = extraout_ECX_09;
        uVar30 = extraout_ECX_09;
        local_240 = (BAPAMoveTo3dDirection *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dDirection::s_pool,0x88);
        iVar17 = *(int *)(this + 8);
        piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
        iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5,uVar16,uVar30);
        iVar34 = (**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
        pBVar24 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        uVar16 = BAPConNot::BAPConNot(pBVar24,(BAPCondition *)pBVar33);
        if (pBVar24 == (BAPConNot *)0x0) {
          std::string::string((string *)local_17c,"",(allocator *)&local_16c);
          paVar56 = (allocator *)&local_14c;
          puVar53 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar56);
          ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)local_17c);
        }
        piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
        iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2,local_1bc,local_1bc);
        fVar5 = *(float *)(*(int *)(iVar35 + 0x14) + 8);
        piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
        iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
        uVar16 = BAPAMoveTo3dDirection::BAPAMoveTo3dDirection
                           (local_240,_DAT_086727d0 * *(float *)(piVar15[3] + 0x1c),
                            *(float *)(*(int *)(iVar35 + 0x14) + 8),fVar5,(BAPCondition *)pBVar24,
                            (longlong)iVar34,100.0,iVar17);
        if (local_240 == (BAPAMoveTo3dDirection *)0x0) {
          std::string::string((string *)local_17c,"",(allocator *)&local_16c);
          paVar56 = (allocator *)&local_14c;
          puVar53 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar56);
          ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)local_17c);
        }
      }
      pBVar27 = (BAPConObjectInFront *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectInFront::s_pool,0x10);
      uVar16 = BAPConObjectInFront::BAPConObjectInFront(pBVar27,(uint)pDVar3,0.0);
      if (pBVar27 == (BAPConObjectInFront *)0x0) {
        uVar16 = extraout_ECX_11;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        uVar16 = std::string::~string((string *)local_17c);
      }
      uVar30 = uVar16;
      pBVar36 = (BAPAMoveTo3dObject *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dObject::s_pool,0x7c);
      iVar17 = *(int *)(this + 8);
      piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
      iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5,uVar16,uVar30);
      pDVar37 = (Debug *)(**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
      fVar5 = *(float *)(*(int *)(iVar34 + 0x14) + 8);
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
      BAPAMoveTo3dObject::BAPAMoveTo3dObject
                (pBVar36,(uint)pDVar3,*(float *)(param_2 + 8),
                 *(float *)(*(int *)(iVar34 + 0x14) + 8),fVar5,100.0,(BAPCondition *)pBVar27,
                 (longlong)(int)pDVar37,iVar17);
      if (pBVar36 == (BAPAMoveTo3dObject *)0x0) {
        pBVar61 = pBVar36;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        pDVar37 = local_10c;
        ref2::Debug::Debug(pDVar37,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar61);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar37);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      (**(code **)(*(int *)pBVar32 + 0x1c))(pBVar32,local_240,pDVar37,pDVar37);
      (**(code **)(*(int *)pBVar32 + 0x1c))(pBVar32,pBVar36);
      (**(code **)(*(int *)pBVar31 + 0x1c))(pBVar31,pBVar29);
      (**(code **)(*(int *)pBVar31 + 0x1c))(pBVar31,pBVar32);
      pBVar38 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (pBVar38,(BAPCondition *)pBVar26,(BAPStatement *)pBVar28,(BAPStatement *)pBVar31,
                 *(int *)(this + 8),true);
      uVar16 = extraout_ECX_12;
      if (pBVar38 == (BAPFlowCIf *)0x0) {
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,pBVar32);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
        uVar16 = extraout_ECX_19;
      }
      uVar30 = uVar16;
      pBVar39 = (BAPAMoveTo3d *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
      iVar17 = *(int *)(this + 8);
      piVar48 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
      iVar34 = (**(code **)(*piVar48 + 0x98))(piVar48,5,uVar16,uVar30);
      iVar34 = (**(code **)(**(int **)(iVar34 + 8) + 0x18))(*(int **)(iVar34 + 8));
      pBVar40 = (BAPConInsideBattleZone *)
                MemoryPool::allocate((MemoryPool *)BAPConInsideBattleZone::s_pool,0xc);
      uVar30 = BAPConInsideBattleZone::BAPConInsideBattleZone(pBVar40,200.0);
      uVar16 = extraout_ECX_13;
      if (pBVar40 == (BAPConInsideBattleZone *)0x0) {
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar30);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
        uVar16 = extraout_ECX_18;
      }
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2,uVar16,uVar16);
      fVar5 = *(float *)(*(int *)(iVar35 + 0x14) + 8);
      piVar48 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
      iVar35 = (**(code **)(*piVar48 + 0x98))(piVar48,2);
      local_17c[1] = 200.0;
      local_168 = 0x43480000;
      local_17c[0] = fVar1 * _DAT_086648e8;
      local_17c[2] = _DAT_086648e8 * fVar2;
      local_16c = local_17c[0];
      local_164 = local_17c[2];
      BAPAMoveTo3d::BAPAMoveTo3d
                (pBVar39,param_1,(Pos3 *)&local_16c,(Pos3 *)local_17c,
                 *(float *)(*(int *)(iVar35 + 0x14) + 8),fVar5,(BAPCondition *)pBVar40,
                 (longlong)iVar34,200.0,iVar17);
      if (pBVar39 == (BAPAMoveTo3d *)0x0) {
        uVar16 = extraout_ECX_14;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar56 = local_12c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar53,paVar56,
                           uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar41 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
      BAPFlowCIf::BAPFlowCIf
                (pBVar41,(BAPCondition *)pBVar25,(BAPStatement *)pBVar38,(BAPStatement *)pBVar39,
                 *(int *)(this + 8),true);
      if (pBVar41 == (BAPFlowCIf *)0x0) {
        uVar16 = extraout_ECX_15;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar18 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
      BAPFlowCWhile::BAPFlowCWhile
                (pBVar18,(BAPCondition *)pBVar20,(BAPStatement *)pBVar41,*(int *)(this + 8));
      if (pBVar18 == (BAPFlowCWhile *)0x0) {
        uVar16 = extraout_ECX_16;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)local_17c);
      }
      pBVar29 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
      uVar16 = BAPICTurnLock::BAPICTurnLock(pBVar29,false);
      if (pBVar29 == (BAPICTurnLock *)0x0) {
        uVar16 = extraout_ECX_17;
        std::string::string((string *)local_17c,"",(allocator *)&local_16c);
        paVar56 = (allocator *)&local_14c;
        puVar53 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar56);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar53,paVar56,uVar16);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        uVar16 = std::string::~string((string *)local_17c);
      }
      (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,pBVar18,uVar16,uVar16);
      (**(code **)(*(int *)pBVar19 + 0x1c))(pBVar19,pBVar29);
      return (BAPFlowCWhile *)pBVar19;
    }
    if (iVar17 == 3) {
      pBVar18 = (BAPFlowCWhile *)createMobileLessAttackPlan(this,param_1,param_2);
      return pBVar18;
    }
  }
  return (BAPFlowCWhile *)0x0;
}

