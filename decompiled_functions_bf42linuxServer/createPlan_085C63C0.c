// Original: createPlan
// Cleaned: createPlan
// Address: 0x085C63C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPMedicAssist::createPlan(dice::bf::ai::Bot*) */

BAPIWFire * __thiscall dice::bf::ai::BBPMedicAssist::createPlan(BBPMedicAssist *this,Bot *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  BAPContext *pBVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  vector *pvVar10;
  BAPCombinerSerial *this_00;
  Debug *pDVar11;
  BAPAResetControls *pBVar12;
  BAPATrigger *pBVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  BAPConOr *this_01;
  BAPConObjectExists *pBVar17;
  BAPConNot *pBVar18;
  undefined4 uVar19;
  BAPConObjectDistance *pBVar20;
  BAPConObjectMoved *this_02;
  int iVar21;
  int iVar22;
  BAPVariable *pBVar23;
  BAPVariable *pBVar24;
  BAPConAnd *this_03;
  BAPConObjectHealth *pBVar25;
  BAPConWeaponMagAmmo *pBVar26;
  BAPCombinerParallel *this_04;
  BAPALookAtObject *pBVar27;
  BAPCondition *pBVar28;
  BAPCondition *pBVar29;
  BAPFlowCIf *pBVar30;
  BAPFlowCWhile *pBVar31;
  AIObjectUnit *this_05;
  BAPIWFire *pBVar32;
  Pos3 *pPVar33;
  Debug *pDVar34;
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
  int *piVar35;
  int iVar36;
  int *piVar37;
  longdouble lVar38;
  float fVar39;
  string *psVar40;
  bool bVar41;
  float fVar42;
  bool bVar43;
  undefined1 *puVar44;
  float fVar45;
  undefined1 uVar46;
  undefined4 uVar47;
  char *this_06;
  Pos2 *pPVar48;
  undefined1 *puVar49;
  float fVar50;
  allocator *paVar51;
  Debug *pDVar52;
  BAPALookAtObject *pBVar53;
  BAPCombinerParallel *pBVar54;
  BAPConAnd *pBVar55;
  BAPVariable *pBVar56;
  BAPAMoveToObjectFinding *pBVar57;
  BAPConOr *pBVar58;
  BAPATrigger *pBVar59;
  BAPConNot *pBVar60;
  undefined4 *puVar61;
  int local_200;
  int local_1bc;
  int local_1b8;
  int *local_1b4;
  int *local_1b0;
  BAPVariable *local_1a8;
  BAPVariable *local_1a4;
  BAPVariable *local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  int *local_17c [4];
  int local_16c [4];
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar3 + *(int *)(this + 4)) == '\0') {
    iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar3 != 0) {
      piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar37 + 0xc))(piVar37);
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar3 != 0) {
      piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar47 = 0;
      if (piVar37 != (int *)0x0) {
        uVar47 = (**(code **)(*piVar37 + 8))(piVar37);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar47,uVar47);
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar1 != '\0') &&
       (iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar3 + 0x10) == *(int *)(this + 8))) {
      piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar3 = (**(code **)(*piVar37 + 0x10))(piVar37);
      if (iVar3 == 0xe) {
        piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar3 = (**(code **)(*piVar37 + 0x1c))(piVar37);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          iVar3 = *(int *)(iVar3 + 0x18);
          iVar7 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          if (iVar3 == *(int *)(*(int *)(this + 0xc) + iVar7 * 4)) {
            pBVar32 = (BAPIWFire *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return pBVar32;
          }
        }
      }
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar3 != 0) {
      piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar37 + 0xc))(piVar37);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar3 != 0) {
      piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar37 != (int *)0x0) {
        (**(code **)(*piVar37 + 8))(piVar37);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    piVar37 = informationManager;
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    piVar35 = informationManager;
    if (((uVar5 & 0xffff) == 0) ||
       (iVar3 = *piVar37 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar5 >> 0x10)) {
      piVar37 = (int *)0x0;
    }
    else {
      piVar37 = *(int **)(iVar3 + -8);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar5 = *(uint *)(*(int *)(this + 0xc) + iVar3 * 4);
    uVar6 = uVar5 & 0xffff;
    if ((uVar6 == 0) ||
       (iVar3 = *piVar35 + uVar6 * 8, (uint)*(ushort *)(iVar3 + -2) != uVar5 >> 0x10)) {
      local_1b0 = (int *)0x0;
    }
    else {
      local_1b0 = *(int **)(iVar3 + -8);
    }
    if ((((piVar37 != (int *)0x0) && (((uint)piVar37[4] >> 3 & 1) != 0)) &&
        (((uint)piVar37[4] >> 2 & 1) != 0)) && (local_1b0 != (int *)0x0)) {
      local_1b4 = (int *)0x0;
      if (piVar37 != (int *)0xffffffdc) {
        local_1b4 = (int *)piVar37[0xd];
      }
      local_1b8 = 0;
      if (piVar37 != (int *)0xffffffdc) {
        local_1b8 = piVar37[0xb];
      }
      local_1bc = 0;
      if (piVar37 != (int *)0xffffffdc) {
        local_1bc = piVar37[0xe];
      }
      piVar35 = (int *)0x0;
      if (local_1b0 != (int *)0xffffffdc) {
        piVar35 = (int *)local_1b0[9];
      }
      iVar7 = (**(code **)(*piVar35 + 0x40))(piVar35);
      pfVar8 = (float *)(**(code **)(*piVar37 + 0x1c))(piVar37);
      pfVar9 = (float *)(**(code **)(*local_1b0 + 0x1c))(local_1b0);
      local_15c = *pfVar9 - *pfVar8;
      local_158 = pfVar9[1] - pfVar8[1];
      local_154 = pfVar9[2] - pfVar8[2];
      fVar42 = SQRT(local_154 * local_154 + local_15c * local_15c + local_158 * local_158);
      uVar46 = 1;
      uVar2 = 0;
      local_14c = local_15c;
      local_148 = local_158;
      local_144 = local_154;
      iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      iVar3 = *(int *)(*(int *)(this + 0x10) + iVar3 * 4);
      pvVar10 = (vector *)(**(code **)(*local_1b4 + 0x20))(local_1b4);
      iVar3 = choseWeapon(pvVar10,iVar3,fVar42,iVar7,(bool)uVar2,(bool)uVar46);
      if (iVar3 != -1) {
        iVar7 = (**(code **)(*local_1b4 + 0x1c))(local_1b4,iVar3,extraout_ECX,extraout_ECX);
        this_00 = (BAPCombinerSerial *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
        BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
        if (this_00 == (BAPCombinerSerial *)0x0) {
          uVar47 = extraout_ECX_00;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar51 = local_12c;
          puVar44 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
          std::string::~string((string *)&local_15c);
        }
        if (*(int *)(*(int *)(iVar7 + 0xc) + 0x40) == 0x37) {
          pDVar11 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
          pDVar34 = (Debug *)BAPAResetControls::BAPAResetControls
                                       ((BAPAResetControls *)pDVar11,true,false,true,
                                        *(int *)(this + 8));
          if (pDVar11 == (Debug *)0x0) {
            uVar47 = extraout_ECX_36;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            pDVar34 = (Debug *)std::string::~string((string *)&local_15c);
          }
          iVar14 = *(int *)this_00;
          pDVar52 = pDVar34;
        }
        else {
          pDVar11 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
          BAPCombinerParallel::BAPCombinerParallel
                    ((BAPCombinerParallel *)pDVar11,*(int *)(this + 8));
          if (pDVar11 == (Debug *)0x0) {
            uVar47 = extraout_ECX_01;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          pBVar12 = (BAPAResetControls *)
                    MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
          BAPAResetControls::BAPAResetControls(pBVar12,true,false,true,*(int *)(this + 8));
          pDVar34 = (Debug *)pBVar12;
          if (pBVar12 == (BAPAResetControls *)0x0) {
            uVar47 = extraout_ECX_02;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            pDVar34 = local_10c;
            ref2::Debug::Debug(pDVar34,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          (**(code **)(*(int *)pDVar11 + 0x1c))(pDVar11,pBVar12,pDVar34,pDVar34);
          puVar44 = BAPATrigger::s_pool;
          pBVar13 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
          uVar47 = *(undefined4 *)(this + 8);
          iVar14 = 1 << ((byte)*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x40) & 0x1f);
          puVar15 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          puVar15[1] = 0;
          *puVar15 = &PTR_evaluate_0870abc8;
          if (puVar15 == (undefined4 *)0x0) {
            uVar19 = extraout_ECX_03;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            puVar44 = local_10c;
            ref2::Debug::Debug((Debug *)puVar44,4,(string *)local_13c,0,&local_15c,puVar49,paVar51,
                               uVar19);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug((Debug *)puVar44);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
          puVar16[1] = 0;
          *puVar16 = &PTR_evaluate_0870abe0;
          if (puVar16 == (undefined4 *)0x0) {
            puVar61 = puVar16;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            puVar44 = local_10c;
            ref2::Debug::Debug((Debug *)puVar44,4,(string *)local_13c,0,&local_15c,puVar49,paVar51,
                               puVar61);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug((Debug *)puVar44);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          BAPATrigger::BAPATrigger
                    (pBVar13,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x40),puVar16,puVar15,iVar14,
                     iVar14 >> 0x1f,uVar47,puVar44);
          pDVar34 = (Debug *)pBVar13;
          if (pBVar13 == (BAPATrigger *)0x0) {
            uVar47 = extraout_ECX_04;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            pDVar34 = local_10c;
            ref2::Debug::Debug(pDVar34,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          pDVar52 = pDVar34;
          (**(code **)(*(int *)pDVar11 + 0x1c))(pDVar11,pBVar13,pDVar34,pDVar34);
          iVar14 = *(int *)this_00;
        }
        (**(code **)(iVar14 + 0x1c))(this_00,pDVar11,pDVar34,pDVar52);
        if (piVar37 == local_1b0) {
          piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
          pBVar23 = (BAPVariable *)
                    MemoryPool::allocate
                              ((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
          *(undefined ***)pBVar23 = &PTR__BAPVariable_0870dd90;
          *(int **)(pBVar23 + 4) = piVar37;
          *(int *)(pBVar23 + 8) = iVar7;
          *(undefined4 *)(pBVar23 + 0xc) = 0;
          pDVar34 = pDVar11;
          if (pBVar23 == (BAPVariable *)0x0) {
            pDVar34 = local_10c;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar34,4,&local_15c,0,local_17c,puVar44,paVar51,pDVar11);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::~string((string *)&local_15c);
            std::string::~string((string *)local_17c);
          }
          local_16c[0] = *piVar37;
          local_1a4 = pBVar23;
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          insert(local_17c,piVar37,local_16c,&local_1a4);
          piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
          pBVar24 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10)
          ;
          *(undefined ***)pBVar24 = &PTR__BAPVariable_0870ddc8;
          *(int **)(pBVar24 + 4) = piVar37;
          *(undefined4 *)(pBVar24 + 8) = 2;
          *(undefined4 *)(pBVar24 + 0xc) = 0;
          if (pBVar24 == (BAPVariable *)0x0) {
            pDVar34 = local_10c;
            piVar35 = piVar37;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar34,4,&local_15c,0,local_17c,puVar44,paVar51,piVar35);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::~string((string *)&local_15c);
            std::string::~string((string *)local_17c);
          }
          local_16c[0] = *piVar37;
          local_1a8 = pBVar24;
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          insert(local_17c,piVar37,local_16c,&local_1a8);
          pBVar25 = (BAPConObjectHealth *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
          fVar42 = 0.95;
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar34);
          BAPConObjectHealth::BAPConObjectHealth
                    (pBVar25,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4),fVar42);
          if (pBVar25 == (BAPConObjectHealth *)0x0) {
            uVar47 = extraout_ECX_29;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pBVar26 = (BAPConWeaponMagAmmo *)
                    MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
          BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar26,pBVar23,pBVar24,false);
          pDVar11 = (Debug *)pBVar26;
          if (pBVar26 == (BAPConWeaponMagAmmo *)0x0) {
            pDVar11 = local_10c;
            uVar47 = extraout_ECX_30;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar11,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pBVar18 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
          BAPConNot::BAPConNot(pBVar18);
          if (pBVar18 == (BAPConNot *)0x0) {
            pDVar11 = local_10c;
            pBVar60 = pBVar18;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar11,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar60);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          (**(code **)(*(int *)pBVar18 + 0x10))(pBVar18,pBVar26,pDVar11,pDVar11);
          pBVar13 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
          uVar47 = *(undefined4 *)(this + 8);
          iVar14 = 1 << ((byte)*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x44) & 0x1f);
          puVar15 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          puVar15[1] = 0;
          *puVar15 = &PTR_evaluate_0870abc8;
          if (puVar15 == (undefined4 *)0x0) {
            uVar19 = extraout_ECX_31;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar19);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
          puVar16[1] = 0;
          *puVar16 = &PTR_evaluate_0870abe0;
          uVar19 = extraout_ECX_32;
          if (puVar16 == (undefined4 *)0x0) {
            puVar61 = puVar16;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,puVar61);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
            uVar19 = extraout_ECX_35;
          }
          BAPATrigger::BAPATrigger
                    (pBVar13,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x44),puVar16,puVar15,iVar14,
                     iVar14 >> 0x1f,uVar47,uVar19);
          if (pBVar13 == (BAPATrigger *)0x0) {
            pBVar59 = pBVar13;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar59);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pBVar30 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
          BAPFlowCIf::BAPFlowCIf
                    (pBVar30,(BAPCondition *)pBVar18,(BAPStatement *)pBVar13,(BAPStatement *)0x0,
                     *(int *)(this + 8),true);
          if (pBVar30 == (BAPFlowCIf *)0x0) {
            uVar47 = extraout_ECX_33;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pBVar31 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
          uVar47 = BAPFlowCWhile::BAPFlowCWhile
                             (pBVar31,(BAPCondition *)pBVar25,(BAPStatement *)pBVar30,
                              *(int *)(this + 8));
          if (pBVar31 == (BAPFlowCWhile *)0x0) {
            uVar47 = extraout_ECX_34;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            uVar47 = std::string::~string((string *)local_17c);
          }
          uVar5 = 0;
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar31,uVar47,uVar47);
        }
        else {
          piVar37 = (int *)0x0;
          fVar42 = _DAT_086859c8 * *(float *)(*(int *)(iVar7 + 0xc) + 0x1c);
          if (local_1b0 != (int *)0xffffffdc) {
            piVar37 = (int *)local_1b0[9];
          }
          lVar38 = (longdouble)(**(code **)(*piVar37 + 0x28))(piVar37);
          fVar42 = (float)(lVar38 + (longdouble)fVar42);
          this_01 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
          BAPConOr::BAPConOr(this_01);
          if (this_01 == (BAPConOr *)0x0) {
            pBVar58 = this_01;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            pDVar11 = local_10c;
            ref2::Debug::Debug(pDVar11,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,pBVar58);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          uVar47 = 0xc;
          pDVar34 = pDVar11;
          pBVar17 = (BAPConObjectExists *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectExists::s_pool,0xc);
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar47,pDVar11,pDVar34);
          BAPConObjectExists::BAPConObjectExists
                    (pBVar17,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4));
          if (pBVar17 == (BAPConObjectExists *)0x0) {
            uVar47 = extraout_ECX_05;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
          }
          pBVar18 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
          uVar19 = BAPConNot::BAPConNot(pBVar18);
          uVar47 = extraout_ECX_06;
          if (pBVar18 == (BAPConNot *)0x0) {
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar19);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string((string *)&local_15c);
            uVar47 = extraout_ECX_28;
          }
          (**(code **)(*(int *)pBVar18 + 0x10))(pBVar18,pBVar17,uVar47,uVar47);
          (**(code **)(*(int *)this_01 + 0x10))(this_01,pBVar18);
          pBVar20 = (BAPConObjectDistance *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
          bVar43 = false;
          bVar41 = false;
          fVar50 = fVar42;
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar17);
          pDVar11 = *(Debug **)(*(int *)(this + 0xc) + iVar14 * 4);
          uVar47 = BAPConObjectDistance::BAPConObjectDistance
                             (pBVar20,(uint)pDVar11,fVar50,bVar41,bVar43);
          if (pBVar20 == (BAPConObjectDistance *)0x0) {
            uVar47 = extraout_ECX_07;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar51 = local_12c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar51);
            pDVar11 = local_10c;
            ref2::Debug::Debug(pDVar11,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            uVar47 = std::string::~string((string *)&local_15c);
          }
          (**(code **)(*(int *)this_01 + 0x10))(this_01,pBVar20,uVar47,uVar47);
          local_200 = 0;
          if (local_1b0 != (int *)0xffffffdc) {
            local_200 = local_1b0[0xc];
          }
          piVar37 = *(int **)(*(int *)(local_200 + 4) + 0x20);
          iVar14 = (**(code **)(*piVar37 + 0x98))(piVar37,3,pDVar11,pDVar11);
          if (*(char *)(*(int *)(iVar14 + 8) + 0x15) == '\0') {
            uVar47 = extraout_ECX_08;
            pDVar11 = (Debug *)MemoryPool::allocate
                                         ((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
            uVar19 = 0x1c;
            this_02 = (BAPConObjectMoved *)
                      MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
            fVar50 = fVar42 * _DAT_086648e8;
            iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar19,fVar50,uVar47);
            BAPConObjectMoved::BAPConObjectMoved
                      (this_02,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4),fVar50);
            if (this_02 == (BAPConObjectMoved *)0x0) {
              uVar47 = extraout_ECX_09;
              std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
              paVar51 = local_12c;
              puVar44 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar51);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,uVar47
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_15c);
            }
            iVar14 = *(int *)(this + 8);
            piVar37 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
            iVar21 = (**(code **)(*piVar37 + 0x98))(piVar37,5,this_02,this_02);
            iVar21 = (**(code **)(**(int **)(iVar21 + 8) + 0x18))(*(int **)(iVar21 + 8));
            iVar36 = iVar21 >> 0x1f;
            piVar37 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
            iVar22 = (**(code **)(*piVar37 + 0x98))(piVar37,2);
            this_06 = *(char **)(*(int *)(iVar22 + 0x14) + 8);
            piVar37 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
            iVar22 = (**(code **)(*piVar37 + 0x98))(piVar37,2);
            fVar45 = 0.0;
            bVar41 = true;
            fVar50 = *(float *)(*(int *)(iVar22 + 0x14) + 8);
            fVar39 = fVar42;
            psVar40 = (string *)this_06;
            iVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,fVar42,fVar42);
            BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                      ((BAPAMoveToObjectFinding *)pDVar11,param_1,
                       *(uint *)(*(int *)(this + 0xc) + iVar22 * 4),fVar39,fVar50,(float)psVar40,
                       (BAPCondition *)this_01,CONCAT44(iVar36,iVar21),iVar14,bVar41,
                       (BAPCondition *)this_02,fVar45);
            if (pDVar11 == (Debug *)0x0) {
              pBVar57 = (BAPAMoveToObjectFinding *)pDVar11;
              std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
              paVar51 = local_12c;
              puVar44 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar51);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar44,paVar51,
                                 pBVar57);
              this_06 = "AI::Allocation failed";
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_15c);
            }
          }
          else {
            pPVar48 = (Pos2 *)&local_184;
            local_184 = 0;
            local_180 = 0;
            local_18c = 0.0;
            local_188 = 0.0;
            local_194 = 0.0;
            local_190 = 0.0;
            local_19c = 0.0;
            local_198 = 0.0;
            pPVar33 = (Pos3 *)(**(code **)(*local_1b0 + 0x1c))
                                        (local_1b0,pPVar48,extraout_ECX_08,extraout_ECX_08);
            pfVar8 = (float *)ref2::pos3ToPos2XZ(pPVar33,pPVar48);
            local_188 = pfVar8[1];
            local_18c = *pfVar8;
            iVar14 = (**(code **)(*local_1b0 + 0x28))(local_1b0);
            local_14c = *(float *)(iVar14 + 0x20);
            local_148 = *(float *)(iVar14 + 0x24);
            local_144 = *(float *)(iVar14 + 0x28);
            ref2::vec3ToVec2XZ((Vec3 *)&local_14c,(Vec2 *)&local_19c);
            local_19c = -local_19c;
            local_198 = -local_198;
            piVar37 = (int *)0x0;
            fVar50 = *(float *)(*(int *)(iVar7 + 0xc) + 0x1c);
            if (local_1b0 != (int *)0xffffffdc) {
              piVar37 = (int *)local_1b0[9];
            }
            lVar38 = (longdouble)(**(code **)(*piVar37 + 0x28))(piVar37);
            lVar38 = (lVar38 + (longdouble)fVar50) - (longdouble)_DAT_0866ebd4;
            local_19c = (float)((longdouble)local_19c * lVar38);
            lVar38 = (longdouble)local_198 * lVar38;
            local_198 = (float)lVar38;
            local_18c = local_19c + local_18c;
            local_188 = (float)(lVar38 + (longdouble)local_188);
            piVar37 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
            iVar14 = (**(code **)(*piVar37 + 0x98))(piVar37,2);
            (**(code **)(*IAIPathfinding::instance + 0x54))
                      (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar14 + 0x14) + 4),
                       &local_184,&local_18c,&local_194);
            local_14c = local_194;
            local_144 = local_190;
            local_148 = 0.0;
            pDVar11 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
            iVar14 = *(int *)(this + 8);
            piVar37 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
            iVar21 = (**(code **)(*piVar37 + 0x98))(piVar37,5);
            iVar21 = (**(code **)(**(int **)(iVar21 + 8) + 0x18))(*(int **)(iVar21 + 8));
            piVar37 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
            iVar22 = (**(code **)(*piVar37 + 0x98))(piVar37,2);
            fVar50 = *(float *)(*(int *)(iVar22 + 0x14) + 8);
            piVar37 = *(int **)(*(int *)(local_1b8 + 4) + 0x20);
            iVar22 = (**(code **)(*piVar37 + 0x98))(piVar37,2);
            BAPAMoveToFinding::BAPAMoveToFinding
                      ((BAPAMoveToFinding *)pDVar11,param_1,(Pos3 *)&local_14c,
                       *(float *)(*(int *)(iVar22 + 0x14) + 8),fVar50,(BAPCondition *)this_01,
                       (longlong)iVar21,iVar14,true,0.0);
            this_06 = (char *)pDVar11;
            if (pDVar11 == (Debug *)0x0) {
              this_06 = (char *)local_13c;
              uVar47 = extraout_ECX_27;
              std::string::string((string *)this_06,"",local_12c);
              paVar51 = (allocator *)local_16c;
              puVar44 = &DAT_08663f96;
              std::string::string((string *)local_11c,"",paVar51);
              ref2::Debug::Debug(local_10c,4,(string *)local_11c,0,this_06,puVar44,paVar51,uVar47);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_11c[0] + -0xc));
              std::string::~string((string *)this_06);
            }
          }
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,pDVar11,this_06,this_06);
          pBVar12 = (BAPAResetControls *)
                    MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
          uVar19 = BAPAResetControls::BAPAResetControls(pBVar12,true,true,true,*(int *)(this + 8));
          uVar47 = extraout_ECX_10;
          if (pBVar12 == (BAPAResetControls *)0x0) {
            pDVar11 = local_10c;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar11,4,&local_15c,0,local_17c,puVar44,paVar51,uVar19);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
            uVar47 = extraout_ECX_26;
          }
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar12,uVar47,uVar47);
          piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
          pBVar23 = (BAPVariable *)
                    MemoryPool::allocate
                              ((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
          *(undefined ***)pBVar23 = &PTR__BAPVariable_0870dd90;
          *(int **)(pBVar23 + 4) = piVar37;
          *(int *)(pBVar23 + 8) = iVar7;
          *(undefined4 *)(pBVar23 + 0xc) = 0;
          pDVar34 = pDVar11;
          if (pBVar23 == (BAPVariable *)0x0) {
            pDVar34 = local_10c;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar34,4,&local_15c,0,local_17c,puVar44,paVar51,pDVar11);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::~string((string *)&local_15c);
            std::string::~string((string *)local_17c);
          }
          local_16c[0] = *piVar37;
          local_17c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
          if (local_17c[0] != (int *)0xfffffff8) {
            local_17c[0][2] = (int)pBVar23;
          }
          *local_17c[0] = local_16c[0];
          local_17c[0][1] = *(int *)(local_16c[0] + 4);
          **(int **)(local_16c[0] + 4) = (int)local_17c[0];
          *(int **)(local_16c[0] + 4) = local_17c[0];
          piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
          pBVar24 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10)
          ;
          *(undefined ***)pBVar24 = &PTR__BAPVariable_0870ddc8;
          *(int **)(pBVar24 + 4) = piVar37;
          *(undefined4 *)(pBVar24 + 8) = 2;
          *(undefined4 *)(pBVar24 + 0xc) = 0;
          if (pBVar24 == (BAPVariable *)0x0) {
            pDVar34 = local_10c;
            pBVar56 = pBVar24;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar34,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar56);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::~string((string *)&local_15c);
            std::string::~string((string *)local_17c);
          }
          local_16c[0] = *piVar37;
          local_1a0 = pBVar24;
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          insert(local_17c,piVar37,local_16c,&local_1a0);
          this_03 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
          BAPConAnd::BAPConAnd(this_03);
          if (this_03 == (BAPConAnd *)0x0) {
            pDVar34 = local_10c;
            pBVar55 = this_03;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar34,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar55);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          uVar47 = 0xc;
          pDVar11 = pDVar34;
          pBVar17 = (BAPConObjectExists *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectExists::s_pool,0xc);
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar47,pDVar34,pDVar11);
          pDVar11 = *(Debug **)(*(int *)(this + 0xc) + iVar14 * 4);
          uVar47 = BAPConObjectExists::BAPConObjectExists(pBVar17,(uint)pDVar11);
          if (pBVar17 == (BAPConObjectExists *)0x0) {
            pDVar11 = local_10c;
            uVar47 = extraout_ECX_11;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar11,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            uVar47 = std::string::~string((string *)local_17c);
          }
          (**(code **)(*(int *)this_03 + 0x10))(this_03,pBVar17,uVar47,uVar47);
          pBVar25 = (BAPConObjectHealth *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
          fVar50 = 0.95;
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar11);
          uVar19 = BAPConObjectHealth::BAPConObjectHealth
                             (pBVar25,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4),fVar50);
          uVar47 = extraout_ECX_12;
          if (pBVar25 == (BAPConObjectHealth *)0x0) {
            pDVar11 = local_10c;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar11,4,&local_15c,0,local_17c,puVar44,paVar51,uVar19);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
            uVar47 = extraout_ECX_25;
          }
          (**(code **)(*(int *)this_03 + 0x10))(this_03,pBVar25,uVar47,uVar47);
          pBVar20 = (BAPConObjectDistance *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
          bVar43 = false;
          bVar41 = false;
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar11);
          uVar19 = BAPConObjectDistance::BAPConObjectDistance
                             (pBVar20,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4),fVar42,bVar41,
                              bVar43);
          uVar47 = extraout_ECX_13;
          if (pBVar20 == (BAPConObjectDistance *)0x0) {
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar19);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
            uVar47 = extraout_ECX_24;
          }
          (**(code **)(*(int *)this_03 + 0x10))(this_03,pBVar20,uVar47,uVar47);
          pBVar26 = (BAPConWeaponMagAmmo *)
                    MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
          BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar26,pBVar23,pBVar24,false);
          if (pBVar26 == (BAPConWeaponMagAmmo *)0x0) {
            uVar47 = extraout_ECX_14;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pBVar18 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
          uVar47 = BAPConNot::BAPConNot(pBVar18);
          if (pBVar18 == (BAPConNot *)0x0) {
            uVar47 = extraout_ECX_15;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            uVar47 = std::string::~string((string *)local_17c);
          }
          (**(code **)(*(int *)pBVar18 + 0x10))(pBVar18,pBVar26,uVar47,uVar47);
          pDVar11 = (Debug *)0x24;
          this_04 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
          BAPCombinerParallel::BAPCombinerParallel(this_04,*(int *)(this + 8));
          if (this_04 == (BAPCombinerParallel *)0x0) {
            pDVar11 = local_10c;
            pBVar54 = this_04;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar11,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar54);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pDVar52 = pDVar11;
          pBVar27 = (BAPALookAtObject *)
                    MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
          pDVar34 = *(Debug **)(this + 8);
          piVar37 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
          iVar14 = (**(code **)(*piVar37 + 0x98))(piVar37,5,pDVar11,pDVar52);
          iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x20))(*(int **)(iVar14 + 8));
          iVar21 = iVar14 >> 0x1f;
          pBVar28 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar28 + 4) = 0;
          *(undefined ***)pBVar28 = &PTR_evaluate_0870abc8;
          pBVar29 = pBVar28;
          if (pBVar28 == (BAPCondition *)0x0) {
            uVar47 = extraout_ECX_16;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            pBVar29 = (BAPCondition *)std::string::~string((string *)local_17c);
          }
          fVar42 = 0.08726646;
          pDVar11 = pDVar34;
          iVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar29,pBVar29);
          BAPALookAtObject::BAPALookAtObject
                    (pBVar27,param_1,*(uint *)(*(int *)(this + 0xc) + iVar22 * 4),fVar42,pBVar28,
                     CONCAT44(iVar21,iVar14),(int)pDVar11);
          if (pBVar27 == (BAPALookAtObject *)0x0) {
            pDVar34 = local_10c;
            pBVar53 = pBVar27;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar34,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar53);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar34);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          (**(code **)(*(int *)this_04 + 0x1c))(this_04,pBVar27,pDVar34,pDVar34);
          pBVar13 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
          uVar47 = *(undefined4 *)(this + 8);
          iVar14 = 1 << ((byte)*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x44) & 0x1f);
          pDVar11 = (Debug *)(iVar14 >> 0x1f);
          puVar15 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          puVar15[1] = 0;
          *puVar15 = &PTR_evaluate_0870abc8;
          if (puVar15 == (undefined4 *)0x0) {
            uVar19 = extraout_ECX_17;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar19);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
          puVar16[1] = 0;
          *puVar16 = &PTR_evaluate_0870abe0;
          uVar19 = extraout_ECX_18;
          if (puVar16 == (undefined4 *)0x0) {
            puVar61 = puVar16;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,puVar61);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
            uVar19 = extraout_ECX_23;
          }
          BAPATrigger::BAPATrigger
                    (pBVar13,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x44),puVar16,puVar15,iVar14,
                     pDVar11,uVar47,uVar19);
          if (pBVar13 == (BAPATrigger *)0x0) {
            pDVar11 = local_10c;
            pBVar59 = pBVar13;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(pDVar11,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar59);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar11);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          (**(code **)(*(int *)this_04 + 0x1c))(this_04,pBVar13,pDVar11,pDVar11);
          pBVar27 = (BAPALookAtObject *)
                    MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
          iVar7 = *(int *)(this + 8);
          piVar37 = *(int **)(*(int *)(local_1bc + 4) + 0x20);
          iVar14 = (**(code **)(*piVar37 + 0x98))(piVar37,5);
          iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x20))(*(int **)(iVar14 + 8));
          iVar21 = iVar14 >> 0x1f;
          pBVar29 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar29 + 4) = 0;
          *(undefined ***)pBVar29 = &PTR_evaluate_0870abc8;
          if (pBVar29 == (BAPCondition *)0x0) {
            pBVar28 = pBVar29;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar28);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          fVar42 = 0.08726646;
          iVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar14,iVar14);
          BAPALookAtObject::BAPALookAtObject
                    (pBVar27,param_1,*(uint *)(*(int *)(this + 0xc) + iVar22 * 4),fVar42,pBVar29,
                     CONCAT44(iVar21,iVar14),iVar7);
          if (pBVar27 == (BAPALookAtObject *)0x0) {
            pBVar53 = pBVar27;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,pBVar53);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pBVar30 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
          BAPFlowCIf::BAPFlowCIf
                    (pBVar30,(BAPCondition *)pBVar18,(BAPStatement *)this_04,(BAPStatement *)pBVar27
                     ,*(int *)(this + 8),true);
          if (pBVar30 == (BAPFlowCIf *)0x0) {
            uVar47 = extraout_ECX_19;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            std::string::~string((string *)local_17c);
          }
          pBVar31 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
          uVar47 = BAPFlowCWhile::BAPFlowCWhile
                             (pBVar31,(BAPCondition *)this_03,(BAPStatement *)pBVar30,
                              *(int *)(this + 8));
          if (pBVar31 == (BAPFlowCWhile *)0x0) {
            uVar47 = extraout_ECX_20;
            std::string::string((string *)local_17c,"",(allocator *)local_16c);
            paVar51 = (allocator *)&local_14c;
            puVar44 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar51);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
            uVar47 = std::string::~string((string *)local_17c);
          }
          (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar31,uVar47,uVar47);
          if (local_200 == 0) {
            uVar5 = 0;
          }
          else {
            piVar37 = *(int **)(*(int *)(local_200 + 4) + 0x20);
            this_05 = (AIObjectUnit *)
                      (**(code **)(*piVar37 + 0x98))(piVar37,3,extraout_ECX_21,extraout_ECX_21);
            uVar2 = AIObjectUnit::isOccupied(this_05);
            uVar5 = CONCAT31((int3)((uint)local_200 >> 8),uVar2) ^ 1;
          }
        }
        pBVar32 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)BAPIWFire::s_pool,0x2c);
        iVar7 = *(int *)(this + 8);
        iVar21 = -1;
        bVar41 = false;
        uVar2 = (undefined1)uVar5;
        iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar5);
        BAPIWFire::BAPIWFire
                  (pBVar32,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4),(bool)uVar2,bVar41,iVar3,
                   iVar21,(BAPStatement *)this_00,iVar7);
        if (pBVar32 == (BAPIWFire *)0x0) {
          uVar47 = extraout_ECX_22;
          std::string::string((string *)local_17c,"",(allocator *)local_16c);
          paVar51 = (allocator *)&local_14c;
          puVar44 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar51);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,local_17c,puVar44,paVar51,uVar47);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
          std::string::~string((string *)local_17c);
        }
        *(BBPMedicAssist **)(pBVar32 + 4) = this;
        BotMain::resetAllControls((BotMain *)param_1,true,true,true);
        return pBVar32;
      }
      (**(code **)(*(int *)piVar37[8] + 0x30))((int *)piVar37[8]);
    }
  }
  return (BAPIWFire *)0x0;
}

