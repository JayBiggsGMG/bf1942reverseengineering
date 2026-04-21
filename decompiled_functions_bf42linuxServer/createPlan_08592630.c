// Original: createPlan
// Cleaned: createPlan
// Address: 0x08592630


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPChange::createPlan(dice::bf::ai::Bot*) */

BAPIWChange * __thiscall dice::bf::ai::BBPChange::createPlan(BBPChange *this,Bot *param_1)

{
  byte bVar1;
  longdouble lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BAPContext *pBVar8;
  int iVar9;
  BAPCombinerParallel *pBVar10;
  BAPICChangeVehicle *pBVar11;
  BAPATrigger *pBVar12;
  undefined4 *puVar13;
  BAPIWChange *pBVar14;
  undefined4 *puVar15;
  BAPCombinerSerial *pBVar16;
  float *pfVar17;
  BAPConPosition *this_00;
  undefined4 *puVar18;
  string *psVar19;
  int iVar20;
  BAPAUpdateVehicle *pBVar21;
  BAPConObjectEnemyOccupied *pBVar22;
  BAPATrigger *pBVar23;
  BAPICTurnLock *pBVar24;
  undefined4 uVar25;
  BAPConObjectMoved *pBVar26;
  Pos3 *pPVar27;
  Pos3 *pPVar28;
  BAPConAnd *this_01;
  BAPConObjectBehind *pBVar29;
  uint uVar30;
  Debug *pDVar31;
  BAPConObjectDistance *this_02;
  BAPConObjectOccupied *pBVar32;
  BAPICChangeVehicle *pBVar33;
  BAPConOr *pBVar34;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> *this_03;
  BAPAMoveToFinding *this_04;
  BAPConObjectOccupied *pBVar35;
  byte bVar36;
  BAPCombinerParallel *pBVar37;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  BAPCombinerParallel *extraout_ECX_02;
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
  BAPICChangeVehicle *extraout_ECX_31;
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
  BAPConObjectOccupied *extraout_ECX_42;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint uVar38;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  int *piVar39;
  Debug *pDVar40;
  char *pcVar41;
  longdouble lVar42;
  undefined8 uVar43;
  float fVar44;
  BAPAMoveToObjectFinding *pBVar45;
  float fVar46;
  bool bVar47;
  bool bVar48;
  float fVar49;
  float fVar50;
  undefined4 uVar51;
  undefined1 *puVar52;
  char *pcVar53;
  undefined1 *puVar54;
  Pos2 *pPVar55;
  undefined4 uVar56;
  float fVar57;
  Debug *pDVar58;
  allocator *paVar59;
  BAPCombinerParallel *pBVar60;
  allocator *paVar61;
  BAPConObjectEnemyOccupied *pBVar62;
  BAPAUpdateVehicle *pBVar63;
  BAPAMoveToObjectFinding *pBVar64;
  string *psVar65;
  Debug *pDVar66;
  BAPConObjectOccupied *pBVar67;
  BAPConObjectDistance *local_270;
  int local_1d4;
  int *local_1d0;
  int local_1c8;
  float local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  char *local_184;
  undefined4 local_180;
  string local_17c [16];
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  int local_14c;
  int local_148;
  int local_144;
  int local_13c [4];
  allocator local_12c [16];
  undefined1 local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar5 + *(int *)(this + 4)) != '\0') {
    bVar47 = false;
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if ((iVar5 == 0) ||
       (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar5 + 0x10) != *(int *)(this + 8))) {
      bVar47 = true;
    }
    bVar48 = false;
    if ((bVar47) ||
       (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar5 + 0x18) != *(int *)(*(int *)(this + 0xc) + iVar4 * 4))) {
      bVar48 = true;
    }
    if (!bVar48) {
      pBVar14 = (BAPIWChange *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      return pBVar14;
    }
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar4 + *(int *)(this + 4)) == '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar39 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar39 + 0xc))(piVar39);
    }
    pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar8);
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar39 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar51 = 0;
      if (piVar39 != (int *)0x0) {
        uVar51 = (**(code **)(*piVar39 + 8))(piVar39);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar51,uVar51);
    }
    return (BAPIWChange *)0x0;
  }
  BotMain::resetAllControls((BotMain *)param_1,true,true,true);
  paVar59 = informationManager;
  uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar6 & 0xffff) == 0) ||
     (iVar4 = *(int *)paVar59 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar6 >> 0x10
     )) {
    pcVar41 = (char *)0x0;
  }
  else {
    pcVar41 = *(char **)(iVar4 + -8);
  }
  local_1c8 = 0;
  if ((BAPAMoveToObjectFinding *)pcVar41 != (BAPAMoveToObjectFinding *)0xffffffdc) {
    local_1c8 = *(int *)(pcVar41 + 0x2c);
  }
  iVar4 = 0;
  if ((BAPAMoveToObjectFinding *)pcVar41 != (BAPAMoveToObjectFinding *)0xffffffdc) {
    iVar4 = *(int *)(pcVar41 + 0x38);
  }
  piVar39 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar39 + 0x98))(piVar39,5,paVar59,paVar59);
  iVar4 = (**(code **)(**(int **)(iVar4 + 8) + 0x18))(*(int **)(iVar4 + 8));
  paVar59 = informationManager;
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar6 = *(uint *)(*(int *)(this + 0xc) + iVar5 * 4);
  uVar7 = uVar6 & 0xffff;
  if ((uVar7 == 0) ||
     (iVar5 = *(int *)paVar59 + uVar7 * 8, (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10)) {
    local_1d0 = (int *)0x0;
  }
  else {
    local_1d0 = *(int **)(iVar5 + -8);
  }
  piVar39 = (int *)0x0;
  if (local_1d0 != (int *)0xffffffdc) {
    piVar39 = (int *)local_1d0[9];
  }
  local_1d4 = 0;
  if (local_1d0 != (int *)0xffffffdc) {
    local_1d4 = local_1d0[0xc];
  }
  cVar3 = (**(code **)(*(int *)local_1d0[8] + 0x6c))((int *)local_1d0[8]);
  pDVar31 = (Debug *)informationManager;
  if (cVar3 == '\0') {
    uVar51 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar5 = (**(code **)(*(int *)local_1d0[8] + 0x8c))((int *)local_1d0[8]);
    if (iVar5 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      piVar39 = (int *)(**(code **)(*(int *)local_1d0[8] + 0x8c))((int *)local_1d0[8]);
      uVar6 = (**(code **)(*piVar39 + 0x58))(piVar39,uVar51);
    }
    if (((uVar6 & 0xffff) == 0) ||
       (iVar5 = *(int *)pDVar31 + (uVar6 & 0xffff) * 8,
       (uint)*(ushort *)(iVar5 + -2) != uVar6 >> 0x10)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + -8);
    }
    piVar39 = (int *)0x0;
    if (iVar5 != -0x24) {
      piVar39 = *(int **)(iVar5 + 0x24);
    }
    (**(code **)(*piVar39 + 0x28))(piVar39);
  }
  else {
    (**(code **)(*piVar39 + 0x28))(piVar39);
    pDVar31 = (Debug *)param_1;
  }
  fVar57 = _DAT_086b6da4;
  iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar5 != 0) {
    piVar39 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar39 + 0xc))(piVar39);
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar5 != 0) {
    piVar39 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (piVar39 != (int *)0x0) {
      (**(code **)(*piVar39 + 8))(piVar39);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,pDVar31,pDVar31);
  }
  pBVar8 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar8);
  if ((BAPAMoveToObjectFinding *)pcVar41 == (BAPAMoveToObjectFinding *)0x0) {
    return (BAPIWChange *)0x0;
  }
  iVar5 = iVar4 >> 0x1f;
  if (((byte)*(BAPAMoveToObjectFinding *)(pcVar41 + 6) & 0x40) != 0) {
    pBVar10 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(pBVar10,*(int *)(this + 8),false);
    pDVar31 = (Debug *)pBVar10;
    if (pBVar10 == (BAPCombinerParallel *)0x0) {
      pDVar31 = local_10c;
      uVar51 = extraout_ECX_22;
      std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
      paVar59 = (allocator *)local_13c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_14c,"",paVar59);
      ref2::Debug::Debug(pDVar31,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar31);
      std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
      std::string::~string((string *)&local_16c);
    }
    bVar47 = false;
    piVar39 = *(int **)(*(int *)(local_1d4 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar39 + 0x98))(piVar39,3,pDVar31,pDVar31);
    cVar3 = *(char *)(*(int *)(iVar9 + 8) + 0x15);
    pDVar31 = (Debug *)(**(code **)(*(int *)pcVar41 + 0x1c))(pcVar41);
    pfVar17 = (float *)(**(code **)(*local_1d0 + 0x1c))(local_1d0);
    local_16c = *pfVar17 - *(float *)pDVar31;
    local_168 = pfVar17[1] - *(float *)(pDVar31 + 4);
    local_164 = pfVar17[2] - *(float *)(pDVar31 + 8);
    if ((fVar57 * fVar57 < local_164 * local_164 + local_16c * local_16c + local_168 * local_168) &&
       (cVar3 == '\0')) {
      bVar47 = true;
    }
    pDVar40 = (Debug *)param_1;
    local_15c = local_16c;
    local_158 = local_168;
    local_154 = local_164;
    if (bVar47) {
      uVar56 = 0xc;
      uVar51 = extraout_ECX_23;
      uVar25 = extraout_ECX_23;
      pBVar35 = (BAPConObjectOccupied *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectOccupied::s_pool,0xc);
      iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar56,uVar51,uVar25);
      BAPConObjectOccupied::BAPConObjectOccupied
                (pBVar35,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4));
      pBVar32 = pBVar35;
      if (pBVar35 == (BAPConObjectOccupied *)0x0) {
        uVar51 = extraout_EDX_06;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                           uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
        pBVar32 = extraout_ECX_42;
      }
      uVar51 = 0xc;
      pBVar67 = pBVar32;
      pBVar22 = (BAPConObjectEnemyOccupied *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectEnemyOccupied::s_pool,0xc);
      iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,pBVar32,pBVar67);
      BAPConObjectEnemyOccupied::BAPConObjectEnemyOccupied
                (pBVar22,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4));
      if (pBVar22 == (BAPConObjectEnemyOccupied *)0x0) {
        uVar51 = extraout_EDX_07;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                           uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar34 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
      BAPConOr::BAPConOr(pBVar34);
      uVar51 = extraout_ECX_37;
      if (pBVar34 == (BAPConOr *)0x0) {
        uVar51 = extraout_EDX_08;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                           uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
        uVar51 = extraout_ECX_41;
      }
      (**(code **)(*(int *)pBVar34 + 0x10))(pBVar34,pBVar35,uVar51,uVar51);
      (**(code **)(*(int *)pBVar34 + 0x10))(pBVar34,pBVar22);
      this_04 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
      pBVar26 = (BAPConObjectMoved *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
      fVar44 = 5.0;
      psVar19 = (string *)param_1;
      iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,extraout_ECX_38);
      BAPConObjectMoved::BAPConObjectMoved
                (pBVar26,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4),fVar44);
      if (pBVar26 == (BAPConObjectMoved *)0x0) {
        psVar19 = (string *)&local_15c;
        uVar51 = extraout_ECX_39;
        std::string::string(psVar19,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,psVar19,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(psVar19);
      }
      iVar9 = *(int *)(this + 8);
      piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
      iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2,psVar19,psVar19);
      fVar46 = _DAT_086648e8 * *(float *)(*(int *)(iVar20 + 0x14) + 8);
      piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
      iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
      fVar50 = 0.0;
      bVar47 = false;
      fVar44 = *(float *)(*(int *)(iVar20 + 0x14) + 8);
      fVar49 = 6.25;
      iVar20 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,fVar44,fVar44);
      BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                ((BAPAMoveToObjectFinding *)this_04,param_1,
                 *(uint *)(*(int *)(this + 0xc) + iVar20 * 4),fVar49,fVar44,fVar46,
                 (BAPCondition *)pBVar34,CONCAT44(iVar5,iVar4),iVar9,bVar47,(BAPCondition *)pBVar26,
                 fVar50);
      if (this_04 == (BAPAMoveToFinding *)0x0) {
        uVar51 = extraout_ECX_40;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                           uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      iVar4 = *(int *)pBVar10;
    }
    else {
      if (cVar3 == '\0') goto LAB_085948af;
      uVar51 = 0xc;
      pDVar58 = pDVar31;
      pDVar66 = pDVar31;
      pBVar32 = (BAPConObjectOccupied *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectOccupied::s_pool,0xc);
      iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,pDVar58,pDVar66);
      BAPConObjectOccupied::BAPConObjectOccupied
                (pBVar32,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4));
      if (pBVar32 == (BAPConObjectOccupied *)0x0) {
        pBVar35 = pBVar32;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        pDVar31 = local_10c;
        ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,pBVar35);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar31);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      uVar51 = 0xc;
      pDVar58 = pDVar31;
      pDVar66 = pDVar31;
      pBVar22 = (BAPConObjectEnemyOccupied *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectEnemyOccupied::s_pool,0xc);
      iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,pDVar58,pDVar66);
      uVar51 = BAPConObjectEnemyOccupied::BAPConObjectEnemyOccupied
                         (pBVar22,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4));
      if (pBVar22 == (BAPConObjectEnemyOccupied *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        pDVar31 = local_10c;
        ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar31);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pBVar34 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
      BAPConOr::BAPConOr(pBVar34);
      if (pBVar34 == (BAPConOr *)0x0) {
        uVar51 = extraout_ECX_35;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        pDVar31 = local_10c;
        ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar31);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      (**(code **)(*(int *)pBVar34 + 0x10))(pBVar34,pBVar32,pDVar31,pDVar31);
      (**(code **)(*(int *)pBVar34 + 0x10))(pBVar34,pBVar22);
      local_1ac = 0;
      local_1a8 = 0;
      local_1b4 = 0.0;
      local_1b0 = 0.0;
      local_1bc = 0;
      local_1b8 = 0;
      local_1c4 = 0.0;
      local_1c0 = 0.0;
      pPVar55 = (Pos2 *)&local_1ac;
      pPVar27 = (Pos3 *)(**(code **)(*local_1d0 + 0x1c))(local_1d0);
      pfVar17 = (float *)ref2::pos3ToPos2XZ(pPVar27,pPVar55);
      local_1b0 = pfVar17[1];
      local_1b4 = *pfVar17;
      iVar5 = (**(code **)(*local_1d0 + 0x28))(local_1d0);
      local_14c = *(int *)(iVar5 + 0x20);
      local_148 = *(undefined4 *)(iVar5 + 0x24);
      local_144 = *(undefined4 *)(iVar5 + 0x28);
      this_03 = (BaseVector2<float,dice::ref2::VectorTraits2<float>> *)
                ref2::vec3ToVec2XZ((Vec3 *)&local_14c,(Vec2 *)&local_1c4);
      ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize(this_03);
      local_1c4 = -local_1c4 * _DAT_086b66d8;
      local_1c0 = -local_1c0 * _DAT_086b66d8;
      local_1b4 = local_1c4 + local_1b4;
      local_1b0 = local_1c0 + local_1b0;
      piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
      iVar5 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
      (**(code **)(*IAIPathfinding::instance + 0x54))
                (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),&local_1b4,
                 (Pos2 *)&local_1ac,(Pos2 *)&local_1bc);
      ref2::pos2ToPos3XZ((Pos2 *)&local_1bc,(Pos3 *)&local_15c);
      this_04 = (BAPAMoveToFinding *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
      iVar5 = *(int *)(this + 8);
      piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
      fVar44 = _DAT_0866ebcc * *(float *)(*(int *)(iVar9 + 0x14) + 8);
      piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
      BAPAMoveToFinding::BAPAMoveToFinding
                (this_04,param_1,(Pos3 *)&local_15c,*(float *)(*(int *)(iVar9 + 0x14) + 8),fVar44,
                 (BAPCondition *)pBVar34,(longlong)iVar4,iVar5,false,0.5);
      if (this_04 == (BAPAMoveToFinding *)0x0) {
        uVar51 = extraout_ECX_36;
        std::string::string(local_17c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        pDVar40 = local_10c;
        ref2::Debug::Debug(pDVar40,4,(string *)local_13c,0,local_17c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar40);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string(local_17c);
      }
      iVar4 = *(int *)pBVar10;
    }
    (**(code **)(iVar4 + 0x1c))(pBVar10,this_04,pDVar40,pDVar40);
LAB_085948af:
    this_02 = (BAPConObjectDistance *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
    bVar48 = false;
    fVar57 = fVar57 * _DAT_08684fdc;
    bVar47 = false;
    psVar19 = (string *)param_1;
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    BAPConObjectDistance::BAPConObjectDistance
              (this_02,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4),fVar57,bVar47,bVar48);
    if (this_02 == (BAPConObjectDistance *)0x0) {
      psVar19 = local_17c;
      uVar51 = extraout_ECX_24;
      std::string::string(psVar19,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,psVar19,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string(psVar19);
    }
    local_270 = this_02;
    if (cVar3 != '\0') {
      local_270 = (BAPConObjectDistance *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
      uVar51 = BAPConAnd::BAPConAnd((BAPConAnd *)local_270);
      if (local_270 == (BAPConObjectDistance *)0x0) {
        uVar51 = extraout_ECX_32;
        std::string::string(local_17c,"",(allocator *)&local_16c);
        paVar59 = (allocator *)&local_14c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        uVar51 = std::string::~string(local_17c);
      }
      (**(code **)(*(int *)local_270 + 0x10))(local_270,this_02,uVar51,uVar51);
      pBVar29 = (BAPConObjectBehind *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectBehind::s_pool,0x14);
      bVar47 = false;
      fVar57 = -0.8;
      psVar19 = (string *)param_1;
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,extraout_ECX_33);
      uVar51 = BAPConObjectBehind::BAPConObjectBehind
                         (pBVar29,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4),fVar57,bVar47);
      if (pBVar29 == (BAPConObjectBehind *)0x0) {
        psVar19 = local_17c;
        uVar51 = extraout_ECX_34;
        std::string::string(psVar19,"",(allocator *)&local_16c);
        paVar59 = (allocator *)&local_14c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,psVar19,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        uVar51 = std::string::~string(psVar19);
      }
      (**(code **)(*(int *)local_270 + 0x10))(local_270,pBVar29,uVar51,uVar51);
    }
    psVar65 = psVar19;
    pBVar12 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    uVar51 = *(undefined4 *)(this + 8);
    uVar25 = 0xc;
    pBVar32 = (BAPConObjectOccupied *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectOccupied::s_pool,0xc);
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar25,psVar19,psVar65);
    uVar25 = BAPConObjectOccupied::BAPConObjectOccupied
                       (pBVar32,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4));
    if (pBVar32 == (BAPConObjectOccupied *)0x0) {
      uVar25 = extraout_ECX_25;
      std::string::string(local_17c,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar25);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      uVar25 = std::string::~string(local_17c);
    }
    BAPATrigger::BAPATrigger(pBVar12,10,local_270,pBVar32,0x400,0,uVar51,uVar25);
    if (pBVar12 == (BAPATrigger *)0x0) {
      uVar51 = extraout_ECX_26;
      std::string::string(local_17c,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string(local_17c);
    }
    pBVar21 = (BAPAUpdateVehicle *)
              MemoryPool::allocate((MemoryPool *)BAPAUpdateVehicle::s_pool,0x14);
    pDVar31 = *(Debug **)(this + 8);
    BAPAUpdateVehicle::BAPAUpdateVehicle(pBVar21,(int)pDVar31);
    if (pBVar21 == (BAPAUpdateVehicle *)0x0) {
      uVar51 = extraout_ECX_27;
      std::string::string(local_17c,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      pDVar31 = local_10c;
      ref2::Debug::Debug(pDVar31,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar31);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string(local_17c);
    }
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar12,pDVar31,pDVar31);
    pBVar16 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    uVar51 = BAPCombinerSerial::BAPCombinerSerial(pBVar16,*(int *)(this + 8));
    if (pBVar16 == (BAPCombinerSerial *)0x0) {
      uVar51 = extraout_ECX_28;
      std::string::string(local_17c,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      uVar51 = std::string::~string(local_17c);
    }
    (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,pBVar10,uVar51,uVar51);
    (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,pBVar21);
    pBVar10 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    pDVar31 = *(Debug **)(this + 8);
    BAPCombinerParallel::BAPCombinerParallel(pBVar10,(int)pDVar31);
    if (pBVar10 == (BAPCombinerParallel *)0x0) {
      uVar51 = extraout_ECX_29;
      std::string::string(local_17c,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      pDVar31 = local_10c;
      ref2::Debug::Debug(pDVar31,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar31);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string(local_17c);
    }
    uVar51 = 0x18;
    pDVar40 = pDVar31;
    pBVar33 = (BAPICChangeVehicle *)
              MemoryPool::allocate((MemoryPool *)BAPICChangeVehicle::s_pool,0x18);
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,pDVar31,pDVar40);
    BAPICChangeVehicle::BAPICChangeVehicle(pBVar33,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4));
    pBVar11 = pBVar33;
    if (pBVar33 == (BAPICChangeVehicle *)0x0) {
      uVar51 = extraout_EDX_05;
      std::string::string(local_17c,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string(local_17c);
      pBVar11 = extraout_ECX_31;
    }
    pBVar37 = pBVar10;
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar33,pBVar11,pBVar11);
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar16);
    pBVar14 = (BAPIWChange *)MemoryPool::allocate((MemoryPool *)BAPIWChange::s_pool,0x1c);
    iVar4 = *(int *)(this + 8);
    iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar37);
    BAPIWChange::BAPIWChange
              (pBVar14,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4),(BAPStatement *)pBVar10,iVar4);
    if (pBVar14 == (BAPIWChange *)0x0) {
      uVar51 = extraout_ECX_30;
      std::string::string(local_17c,"",(allocator *)&local_16c);
      paVar59 = (allocator *)&local_14c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,local_17c,puVar52,paVar59,uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string(local_17c);
    }
    *(BBPChange **)(pBVar14 + 4) = this;
    return pBVar14;
  }
  iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar9 + *(int *)(this + 0x10)) == '\0') {
    if ((*(uint *)(pcVar41 + 0x10) >> 2 & 1) != 0) {
      paVar59 = (allocator *)pDVar31;
      paVar61 = (allocator *)pDVar31;
      pBVar16 = (BAPCombinerSerial *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
      puVar52 = *(undefined1 **)(this + 8);
      BAPCombinerSerial::BAPCombinerSerial(pBVar16,(int)puVar52);
      if (pBVar16 == (BAPCombinerSerial *)0x0) {
        paVar61 = (allocator *)pBVar16;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        pDVar31 = local_10c;
        ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,paVar61);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar31);
        puVar52 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      pfVar17 = (float *)(**(code **)(*local_1d0 + 0x1c))(local_1d0,puVar52,paVar59,paVar61);
      local_15c = *pfVar17;
      local_158 = pfVar17[1];
      local_154 = pfVar17[2];
      piVar39 = (int *)(**(code **)(*(int *)pcVar41 + 0x1c))(pcVar41);
      local_148 = piVar39[1];
      local_14c = *piVar39;
      local_144 = piVar39[2];
      lVar42 = (longdouble)ref2::distXZ((Vec3 *)&local_14c,(Vec3 *)&local_15c);
      lVar2 = (longdouble)_DAT_08679588;
      this_00 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
      puVar18 = (undefined4 *)(**(code **)(*local_1d0 + 0x1c))(local_1d0);
      pcVar53 = (char *)*puVar18;
      iVar9 = (**(code **)(*local_1d0 + 0x1c))(local_1d0);
      local_180 = *(undefined4 *)(iVar9 + 8);
      local_184 = pcVar53;
      BAPConPosition::BAPConPosition(this_00,(Pos2 *)&local_184,(float)(lVar42 - lVar2));
      if (this_00 == (BAPConPosition *)0x0) {
        paVar61 = (allocator *)pDVar31;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar59 = local_12c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,paVar61);
        pcVar53 = "AI::Allocation failed";
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
        std::string::~string((string *)&local_15c);
      }
      piVar39 = *(int **)(*(int *)(local_1d4 + 4) + 0x20);
      iVar9 = (**(code **)(*piVar39 + 0x98))(piVar39,3,local_1d4,local_1d4);
      iVar9 = *(int *)(iVar9 + 8);
      if (*(char *)(iVar9 + 0x15) == '\0') {
        if (((byte)*(BAPAMoveToObjectFinding *)(pcVar41 + 4) & 0x10) == 0) {
          psVar19 = (string *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
          pBVar26 = (BAPConObjectMoved *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
          fVar57 = 10.0;
          iVar9 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pcVar53,0x41200000,iVar9);
          uVar51 = BAPConObjectMoved::BAPConObjectMoved
                             (pBVar26,*(uint *)(*(int *)(this + 0xc) + iVar9 * 4),fVar57);
          if (pBVar26 == (BAPConObjectMoved *)0x0) {
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar59 = local_12c;
            puVar52 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar59);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,uVar51);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          iVar9 = *(int *)(this + 8);
          piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2,this,this);
          fVar44 = _DAT_086648e8 * *(float *)(*(int *)(iVar20 + 0x14) + 8);
          piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
          fVar49 = 0.0;
          bVar47 = false;
          fVar57 = *(float *)(*(int *)(iVar20 + 0x14) + 8);
          fVar46 = 0.5;
          iVar20 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,fVar57,fVar57);
          BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                    ((BAPAMoveToObjectFinding *)psVar19,param_1,
                     *(uint *)(*(int *)(this + 0xc) + iVar20 * 4),fVar46,fVar57,fVar44,
                     (BAPCondition *)this_00,CONCAT44(iVar5,iVar4),iVar9,bVar47,
                     (BAPCondition *)pBVar26,fVar49);
          pcVar41 = (char *)psVar19;
          if (psVar19 == (string *)0x0) {
            uVar51 = extraout_ECX_13;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar59 = local_12c;
            puVar52 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar59);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,uVar51);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
        }
        else {
          paVar59 = (allocator *)pDVar31;
          psVar19 = (string *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3dObject::s_pool,0x7c);
          piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
          iVar9 = *(int *)(this + 8);
          iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2,pDVar31,paVar59);
          fVar57 = _DAT_086648e8 * *(float *)(*(int *)(iVar20 + 0x14) + 8);
          piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
          fVar46 = 25.0;
          pcVar41 = *(char **)(*(int *)(iVar20 + 0x14) + 8);
          fVar44 = 0.5;
          pBVar45 = (BAPAMoveToObjectFinding *)pcVar41;
          iVar20 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar9);
          uVar51 = BAPAMoveTo3dObject::BAPAMoveTo3dObject
                             ((BAPAMoveTo3dObject *)psVar19,
                              *(uint *)(*(int *)(this + 0xc) + iVar20 * 4),fVar44,(float)pBVar45,
                              fVar57,fVar46,(BAPCondition *)this_00,CONCAT44(iVar5,iVar4),iVar9);
LAB_08592f6a:
          if (psVar19 == (string *)0x0) {
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar59 = local_12c;
            puVar52 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar59);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar52,paVar59,uVar51);
            pcVar41 = "AI::Allocation failed";
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
        }
      }
      else {
        if (((byte)*(BAPAMoveToObjectFinding *)(pcVar41 + 4) & 0x10) != 0) {
          pBVar45 = (BAPAMoveToObjectFinding *)pcVar41;
          pBVar64 = (BAPAMoveToObjectFinding *)pcVar41;
          psVar19 = (string *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
          iVar9 = *(int *)(this + 8);
          piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2,pBVar45,pBVar64);
          fVar44 = _DAT_0866ebcc * *(float *)(*(int *)(iVar20 + 0x14) + 8);
          piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
          iVar20 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
          fVar46 = 25.0;
          fVar57 = *(float *)(*(int *)(iVar20 + 0x14) + 8);
          pPVar27 = (Pos3 *)(**(code **)(*local_1d0 + 0x1c))(local_1d0);
          pPVar28 = (Pos3 *)(**(code **)(*local_1d0 + 0x1c))(local_1d0,pPVar27,pPVar27);
          uVar51 = BAPAMoveTo3d::BAPAMoveTo3d
                             ((BAPAMoveTo3d *)psVar19,param_1,pPVar28,pPVar27,fVar57,fVar44,
                              (BAPCondition *)this_00,CONCAT44(iVar5,iVar4),fVar46,iVar9);
          goto LAB_08592f6a;
        }
        local_18c = 0;
        local_188 = 0;
        local_194 = 0.0;
        local_190 = 0.0;
        local_19c = 0;
        local_198 = 0;
        local_1a4 = 0.0;
        local_1a0 = 0.0;
        pPVar55 = (Pos2 *)&local_18c;
        pPVar27 = (Pos3 *)(**(code **)(*local_1d0 + 0x1c))
                                    (local_1d0,(Pos2 *)&local_18c,extraout_ECX_03,extraout_ECX_03);
        pfVar17 = (float *)ref2::pos3ToPos2XZ(pPVar27,pPVar55);
        local_190 = pfVar17[1];
        local_194 = *pfVar17;
        iVar5 = (**(code **)(*local_1d0 + 0x28))(local_1d0);
        local_14c = *(int *)(iVar5 + 0x20);
        local_148 = *(int *)(iVar5 + 0x24);
        local_144 = *(int *)(iVar5 + 0x28);
        pfVar17 = (float *)ref2::vec3ToVec2XZ((Vec3 *)&local_14c,(Vec2 *)&local_1a4);
        fVar57 = *pfVar17;
        fVar44 = pfVar17[1];
        fVar46 = fVar44 * fVar44 + fVar57 * fVar57;
        if (_DAT_08665f9c <= ABS(fVar46 - 1.0)) {
          if (_DAT_0867850c <= ABS(fVar46)) {
            *pfVar17 = fVar57 * (1.0 / SQRT(fVar46));
            pfVar17[1] = fVar44 * (1.0 / SQRT(fVar46));
          }
          else {
            *pfVar17 = 0.0;
            pfVar17[1] = 0.0;
          }
        }
        local_1a4 = -local_1a4 * _DAT_086b66d8;
        local_1a0 = -local_1a0 * _DAT_086b66d8;
        local_194 = local_1a4 + local_194;
        local_190 = local_1a0 + local_190;
        piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
        iVar5 = (**(code **)(*piVar39 + 0x98))(piVar39,2,local_1c8,local_1c8);
        pDVar31 = *(Debug **)(*(int *)(iVar5 + 0x14) + 4);
        (**(code **)(*IAIPathfinding::instance + 0x54))
                  (IAIPathfinding::instance,pDVar31,(Pos2 *)&local_18c,&local_194,&local_19c);
        ref2::pos2ToPos3XZ((Pos2 *)&local_19c,(Pos3 *)&local_15c);
        this_01 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
        uVar25 = BAPConAnd::BAPConAnd(this_01);
        uVar51 = extraout_ECX_14;
        if (this_01 == (BAPConAnd *)0x0) {
          std::string::string((string *)&local_16c,"",(allocator *)&local_14c);
          paVar59 = local_12c;
          puVar52 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar59);
          pDVar31 = local_10c;
          ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,(string *)&local_16c,puVar52,paVar59,
                             uVar25);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar31);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_16c);
          uVar51 = extraout_ECX_17;
        }
        (**(code **)(*(int *)this_01 + 0x10))(this_01,this_00,uVar51,uVar51);
        pBVar29 = (BAPConObjectBehind *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectBehind::s_pool,0x14);
        bVar47 = false;
        fVar57 = -0.95;
        iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar31);
        BAPConObjectBehind::BAPConObjectBehind
                  (pBVar29,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4),fVar57,bVar47);
        pDVar31 = (Debug *)pBVar29;
        if (pBVar29 == (BAPConObjectBehind *)0x0) {
          uVar51 = extraout_ECX_15;
          std::string::string((string *)&local_16c,"",(allocator *)&local_14c);
          paVar59 = local_12c;
          puVar52 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar59);
          pDVar31 = local_10c;
          ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,(string *)&local_16c,puVar52,paVar59,
                             uVar51);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar31);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_16c);
        }
        (**(code **)(*(int *)this_01 + 0x10))(this_01,pBVar29,pDVar31,pDVar31);
        psVar19 = (string *)MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
        iVar5 = *(int *)(this + 8);
        piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
        fVar57 = _DAT_0866ebcc * *(float *)(*(int *)(iVar9 + 0x14) + 8);
        piVar39 = *(int **)(*(int *)(local_1c8 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar39 + 0x98))(piVar39,2);
        BAPAMoveToFinding::BAPAMoveToFinding
                  ((BAPAMoveToFinding *)psVar19,param_1,(Pos3 *)&local_15c,
                   *(float *)(*(int *)(iVar9 + 0x14) + 8),fVar57,(BAPCondition *)this_01,
                   (longlong)iVar4,iVar5,false,0.0);
        pcVar41 = (char *)param_1;
        if (psVar19 == (string *)0x0) {
          uVar51 = extraout_ECX_16;
          std::string::string((string *)&local_16c,"",(allocator *)&local_14c);
          paVar59 = local_12c;
          puVar52 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar59);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_16c,puVar52,paVar59,
                             uVar51);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_16c);
        }
      }
      pDVar31 = (Debug *)pBVar16;
      (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,psVar19,pcVar41,pcVar41);
      pBVar21 = (BAPAUpdateVehicle *)
                MemoryPool::allocate((MemoryPool *)BAPAUpdateVehicle::s_pool,0x14);
      BAPAUpdateVehicle::BAPAUpdateVehicle(pBVar21,*(int *)(this + 8));
      if (pBVar21 == (BAPAUpdateVehicle *)0x0) {
        psVar19 = (string *)&local_16c;
        pDVar31 = local_10c;
        pBVar63 = pBVar21;
        std::string::string(psVar19,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(pDVar31,4,&local_14c,0,psVar19,puVar52,paVar59,pBVar63);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar31);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string(psVar19);
      }
      uVar51 = 0xc;
      pDVar40 = pDVar31;
      pBVar22 = (BAPConObjectEnemyOccupied *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectEnemyOccupied::s_pool,0xc);
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,pDVar31,pDVar40);
      BAPConObjectEnemyOccupied::BAPConObjectEnemyOccupied
                (pBVar22,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4));
      if (pBVar22 == (BAPConObjectEnemyOccupied *)0x0) {
        psVar19 = (string *)&local_16c;
        pBVar62 = pBVar22;
        std::string::string(psVar19,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,psVar19,puVar52,paVar59,pBVar62);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string(psVar19);
      }
      pBVar12 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
      uVar51 = *(undefined4 *)(this + 8);
      uVar43 = MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
      uVar25 = (undefined4)((ulonglong)uVar43 >> 0x20);
      puVar18 = (undefined4 *)uVar43;
      puVar18[1] = 0;
      *puVar18 = &PTR_evaluate_0870abe0;
      if (puVar18 == (undefined4 *)0x0) {
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,psVar19);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
        uVar25 = extraout_EDX_01;
      }
      BAPATrigger::BAPATrigger(pBVar12,10,puVar18,pBVar22,0x400,0,uVar51,uVar25);
      if (pBVar12 == (BAPATrigger *)0x0) {
        pBVar23 = pBVar12;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,pBVar23);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
      }
      pBVar23 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
      uVar51 = *(undefined4 *)(this + 8);
      puVar18 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      puVar18[1] = 0;
      *puVar18 = &PTR_evaluate_0870abc8;
      if (puVar18 == (undefined4 *)0x0) {
        puVar15 = puVar18;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,puVar15);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
      }
      puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
      puVar13[1] = 0;
      *puVar13 = &PTR_evaluate_0870abe0;
      puVar15 = puVar13;
      if (puVar13 == (undefined4 *)0x0) {
        uVar25 = extraout_ECX_04;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,uVar25);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        puVar15 = (undefined4 *)std::string::~string((string *)&local_16c);
      }
      BAPATrigger::BAPATrigger(pBVar23,0x16,puVar13,puVar18,0x400,0,uVar51,puVar15);
      if (pBVar23 == (BAPATrigger *)0x0) {
        uVar51 = extraout_ECX_05;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
      }
      pBVar24 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
      uVar51 = BAPICTurnLock::BAPICTurnLock(pBVar24,true);
      if (pBVar24 == (BAPICTurnLock *)0x0) {
        uVar51 = extraout_ECX_06;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        uVar51 = std::string::~string((string *)&local_16c);
      }
      (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,pBVar24,uVar51,uVar51);
      (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,pBVar12);
      (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,pBVar21);
      pBVar24 = (BAPICTurnLock *)MemoryPool::allocate((MemoryPool *)BAPICTurnLock::s_pool,0x18);
      uVar25 = BAPICTurnLock::BAPICTurnLock(pBVar24,false);
      uVar51 = extraout_ECX_07;
      if (pBVar24 == (BAPICTurnLock *)0x0) {
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,uVar25);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
        uVar51 = extraout_ECX_12;
      }
      (**(code **)(*(int *)pBVar16 + 0x1c))(pBVar16,pBVar24,uVar51,uVar51);
      pBVar10 = (BAPCombinerParallel *)
                MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
      pDVar31 = *(Debug **)(this + 8);
      BAPCombinerParallel::BAPCombinerParallel(pBVar10,(int)pDVar31);
      if (pBVar10 == (BAPCombinerParallel *)0x0) {
        pDVar31 = local_10c;
        uVar51 = extraout_ECX_08;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(pDVar31,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar31);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
      }
      uVar51 = 0x18;
      pDVar40 = pDVar31;
      pBVar11 = (BAPICChangeVehicle *)
                MemoryPool::allocate((MemoryPool *)BAPICChangeVehicle::s_pool,0x18);
      iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,pDVar31,pDVar40);
      BAPICChangeVehicle::BAPICChangeVehicle(pBVar11,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4));
      uVar51 = extraout_ECX_09;
      if (pBVar11 == (BAPICChangeVehicle *)0x0) {
        pBVar33 = pBVar11;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,pBVar33);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
        uVar51 = extraout_ECX_11;
      }
      pBVar37 = pBVar10;
      (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar11,uVar51,uVar51);
      (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar16);
      pBVar14 = (BAPIWChange *)MemoryPool::allocate((MemoryPool *)BAPIWChange::s_pool,0x1c);
      iVar4 = *(int *)(this + 8);
      iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar37);
      BAPIWChange::BAPIWChange
                (pBVar14,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4),(BAPStatement *)pBVar10,iVar4);
      if (pBVar14 == (BAPIWChange *)0x0) {
        uVar51 = extraout_ECX_10;
        std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
        paVar59 = (allocator *)local_13c;
        puVar52 = &DAT_08663f96;
        std::string::string((string *)&local_14c,"",paVar59);
        ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)&local_16c,puVar52,paVar59,uVar51);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
        std::string::~string((string *)&local_16c);
      }
      goto LAB_08592a24;
    }
    pBVar10 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    BAPCombinerParallel::BAPCombinerParallel(pBVar10,*(int *)(this + 8));
    pBVar37 = pBVar10;
    if (pBVar10 == (BAPCombinerParallel *)0x0) {
      uVar51 = extraout_EDX;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                         uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
      pBVar37 = extraout_ECX_02;
    }
    uVar51 = 0x18;
    pBVar60 = pBVar37;
    pBVar11 = (BAPICChangeVehicle *)
              MemoryPool::allocate((MemoryPool *)BAPICChangeVehicle::s_pool,0x18);
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,pBVar37,pBVar60);
    uVar51 = BAPICChangeVehicle::BAPICChangeVehicle
                       (pBVar11,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4));
    if (pBVar11 == (BAPICChangeVehicle *)0x0) {
      uVar51 = extraout_ECX;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                         uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      uVar51 = std::string::~string((string *)&local_15c);
    }
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar11,uVar51,uVar51);
    pBVar12 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    uVar51 = *(undefined4 *)(this + 8);
    uVar43 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    uVar25 = (undefined4)((ulonglong)uVar43 >> 0x20);
    puVar18 = (undefined4 *)uVar43;
    puVar18[1] = 0;
    *puVar18 = &PTR_evaluate_0870abc8;
    if (puVar18 == (undefined4 *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                         uVar25);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    puVar13 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar13[1] = 0;
    *puVar13 = &PTR_evaluate_0870abe0;
    puVar15 = puVar13;
    if (puVar13 == (undefined4 *)0x0) {
      uVar25 = extraout_ECX_00;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                         uVar25);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      puVar15 = (undefined4 *)std::string::~string((string *)&local_15c);
    }
    BAPATrigger::BAPATrigger(pBVar12,10,puVar13,puVar18,0x400,0,uVar51,puVar15);
    pDVar31 = (Debug *)pBVar12;
    if (pBVar12 == (BAPATrigger *)0x0) {
      uVar51 = extraout_EDX_00;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      pDVar31 = local_10c;
      ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,uVar51
                        );
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar31);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar12,pDVar31,pDVar31);
    pBVar14 = (BAPIWChange *)MemoryPool::allocate((MemoryPool *)BAPIWChange::s_pool,0x1c);
    iVar4 = *(int *)(this + 8);
  }
  else {
    pBVar10 = (BAPCombinerParallel *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
    iVar4 = *(int *)(this + 8);
    BAPCombinerParallel::BAPCombinerParallel(pBVar10,iVar4);
    if (pBVar10 == (BAPCombinerParallel *)0x0) {
      uVar51 = extraout_ECX_18;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                         uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    uVar51 = 0x18;
    iVar5 = iVar4;
    pBVar11 = (BAPICChangeVehicle *)
              MemoryPool::allocate((MemoryPool *)BAPICChangeVehicle::s_pool,0x18);
    iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar51,iVar4,iVar5);
    BAPICChangeVehicle::BAPICChangeVehicle(pBVar11,*(uint *)(*(int *)(this + 0xc) + iVar4 * 4));
    uVar51 = extraout_ECX_19;
    if (pBVar11 == (BAPICChangeVehicle *)0x0) {
      uVar51 = extraout_EDX_02;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,
                         uVar51);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
      uVar51 = extraout_ECX_21;
    }
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar11,uVar51,uVar51);
    puVar52 = BAPATrigger::s_pool;
    pBVar12 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
    uVar51 = *(undefined4 *)(this + 8);
    piVar39 = *(int **)(*(int *)(local_1d4 + 4) + 0x20);
    iVar4 = (**(code **)(*piVar39 + 0x98))(piVar39,3);
    uVar6 = *(uint *)(*(int *)(iVar4 + 8) + 0x18);
    bVar36 = (byte)uVar6;
    bVar1 = bVar36 & 0x1f;
    uVar30 = 1 << (bVar36 & 0x1f);
    uVar7 = uVar30;
    uVar38 = 0 << bVar1 | 1U >> 0x20 - bVar1;
    if ((uVar6 & 0x20) != 0) {
      uVar7 = 0;
      uVar38 = uVar30;
    }
    puVar18 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    puVar18[1] = 0;
    *puVar18 = &PTR_evaluate_0870abc8;
    if (puVar18 == (undefined4 *)0x0) {
      puVar52 = (undefined1 *)&local_15c;
      uVar25 = extraout_ECX_20;
      std::string::string((string *)puVar52,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar54 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,puVar52,puVar54,paVar59,uVar25);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)puVar52);
    }
    uVar43 = MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    uVar25 = (undefined4)((ulonglong)uVar43 >> 0x20);
    puVar15 = (undefined4 *)uVar43;
    puVar15[1] = 0;
    *puVar15 = &PTR_evaluate_0870abe0;
    if (puVar15 == (undefined4 *)0x0) {
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar54 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar54,paVar59,
                         puVar52);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
      uVar25 = extraout_EDX_04;
    }
    piVar39 = *(int **)(*(int *)(local_1d4 + 4) + 0x20);
    iVar4 = (**(code **)(*piVar39 + 0x98))(piVar39,3,uVar25,uVar25);
    BAPATrigger::BAPATrigger
              (pBVar12,*(undefined4 *)(*(int *)(iVar4 + 8) + 0x18),puVar15,puVar18,uVar7,uVar38,
               uVar51);
    pDVar31 = (Debug *)pBVar12;
    if (pBVar12 == (BAPATrigger *)0x0) {
      uVar51 = extraout_EDX_03;
      std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
      paVar59 = local_12c;
      puVar52 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar59);
      pDVar31 = local_10c;
      ref2::Debug::Debug(pDVar31,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,uVar51
                        );
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar31);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar12,pDVar31,pDVar31);
    pBVar14 = (BAPIWChange *)MemoryPool::allocate((MemoryPool *)BAPIWChange::s_pool,0x1c);
    iVar4 = *(int *)(this + 8);
  }
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this);
  BAPIWChange::BAPIWChange
            (pBVar14,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4),(BAPStatement *)pBVar10,iVar4);
  if (pBVar14 == (BAPIWChange *)0x0) {
    uVar51 = extraout_ECX_01;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar59 = local_12c;
    puVar52 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar59);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)&local_15c,puVar52,paVar59,uVar51
                      );
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)&local_15c);
  }
LAB_08592a24:
  *(BBPChange **)(pBVar14 + 4) = this;
  return pBVar14;
}

