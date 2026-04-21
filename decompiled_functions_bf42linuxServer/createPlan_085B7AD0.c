// Original: createPlan
// Cleaned: createPlan
// Address: 0x085B7AD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFireGuided::createPlan(dice::bf::ai::Bot*) */

BAPIWFire * __thiscall dice::bf::ai::BBPFireGuided::createPlan(BBPFireGuided *this,Bot *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  vector *pvVar9;
  undefined4 uVar10;
  BAPContext *this_00;
  BAPVariable *pBVar11;
  undefined4 *puVar12;
  BAPIWFire *pBVar13;
  int iVar14;
  Pos3 *pPVar15;
  BAPConObjectMoved *this_01;
  BAPCondition *pBVar16;
  BAPCondition *pBVar17;
  BAPAChangeWeapon *this_02;
  BAPConWeaponMagAmmo *pBVar18;
  BAPVariable *pBVar19;
  BAPATrigger *pBVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  BAPFlowCIf *pBVar23;
  undefined4 uVar24;
  BAPConObjectHealth *this_03;
  BAPConOr *pBVar25;
  BAPConNot *this_04;
  BAPCombinerSerial *this_05;
  BAPWrapperWeapon *pBVar26;
  BAPCombinerParallel *pBVar27;
  BAPALookAtObject *pBVar28;
  int iVar29;
  undefined4 *puVar30;
  BAPFlowCWhile *pBVar31;
  BAPANotifyBot *pBVar32;
  BAPAResetControls *pBVar33;
  BAPConNot *pBVar34;
  BAPConWeaponHeat *this_06;
  BAPConWeaponHeat *this_07;
  BAPCombinerSerial *pBVar35;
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
  BAPAMoveToFinding *this_08;
  undefined4 extraout_EDX;
  string *this_09;
  Debug *pDVar36;
  int *piVar37;
  int *piVar38;
  undefined8 uVar39;
  float fVar40;
  BAPAMoveToFinding *pBVar41;
  BBPFireGuided BVar42;
  bool bVar43;
  undefined1 uVar44;
  BAPContext *pBVar45;
  float fVar46;
  undefined1 uVar47;
  int iVar48;
  undefined1 *puVar49;
  Debug *pDVar50;
  Pos2 *pPVar51;
  char *pcVar52;
  Debug *pDVar53;
  int **ppiVar54;
  undefined1 *puVar55;
  float fVar56;
  allocator *paVar57;
  string *psVar58;
  BAPCombinerSerial *pBVar59;
  BAPAResetControls *pBVar60;
  BAPConWeaponHeat *pBVar61;
  BAPATrigger *pBVar62;
  BAPConWeaponMagAmmo *pBVar63;
  BAPVariable *pBVar64;
  float local_2d0;
  BAPAMoveToObjectFinding *local_214;
  uint local_204;
  BAPCombinerParallel *local_1fc;
  int local_1f0;
  int local_1ec;
  int *local_1e8;
  int *local_1e4;
  undefined4 *local_1e0;
  BAPConOr *local_1dc;
  BAPCondition *local_1d8;
  undefined4 *local_1d4;
  undefined4 local_1d0;
  BAPConWeaponMagAmmo *local_1cc;
  undefined4 *local_1c8;
  undefined4 local_1c4;
  BAPVariable *local_1c0;
  BAPVariable *local_1bc;
  BAPConOr *local_1b8;
  BAPConWeaponMagAmmo *local_1b4;
  BAPVariable *local_1b0;
  undefined4 *local_1ac;
  BAPVariable *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 *local_180;
  int *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  int *local_16c [4];
  int *local_15c;
  float local_158;
  float local_154;
  int *local_14c;
  float local_148;
  float local_144;
  int *local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar3 + *(int *)(this + 4)) == '\0') {
    iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar3 != 0) {
      piVar38 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar38 + 0xc))(piVar38);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar3 != 0) {
      piVar38 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar10 = 0;
      if (piVar38 != (int *)0x0) {
        uVar10 = (**(code **)(*piVar38 + 8))(piVar38);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar10,uVar10);
    }
  }
  else {
    BotMain::resetAllControls((BotMain *)param_1,true,false,true);
    piVar38 = informationManager;
    uVar4 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    piVar37 = informationManager;
    if (((uVar4 & 0xffff) == 0) ||
       (iVar3 = *piVar38 + (uVar4 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar4 >> 0x10)) {
      local_1e4 = (int *)0x0;
    }
    else {
      local_1e4 = *(int **)(iVar3 + -8);
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar4 = *(uint *)(*(int *)(this + 0xc) + iVar3 * 4);
    uVar5 = uVar4 & 0xffff;
    if ((uVar5 == 0) ||
       (iVar3 = *piVar37 + uVar5 * 8, (uint)*(ushort *)(iVar3 + -2) != uVar4 >> 0x10)) {
      local_1e8 = (int *)0x0;
    }
    else {
      local_1e8 = *(int **)(iVar3 + -8);
    }
    if (local_1e8 == (int *)0x0) {
      return (BAPIWFire *)0x0;
    }
    piVar38 = (int *)0x0;
    if (local_1e8 != (int *)0xffffffdc) {
      piVar38 = (int *)local_1e8[9];
    }
    piVar37 = (int *)0x0;
    if (local_1e4 != (int *)0xffffffdc) {
      piVar37 = (int *)local_1e4[0xd];
    }
    local_1ec = 0;
    if (local_1e4 != (int *)0xffffffdc) {
      local_1ec = local_1e4[0xb];
    }
    local_1f0 = 0;
    if (local_1e4 != (int *)0xffffffdc) {
      local_1f0 = local_1e4[0xe];
    }
    pfVar6 = (float *)(**(code **)(*local_1e4 + 0x1c))(local_1e4);
    pfVar7 = (float *)(**(code **)(*local_1e8 + 0x1c))(local_1e8);
    local_15c = (int *)(*pfVar7 - *pfVar6);
    local_158 = pfVar7[1] - pfVar6[1];
    local_154 = pfVar7[2] - pfVar6[2];
    fVar46 = SQRT(local_154 * local_154 +
                  (float)local_15c * (float)local_15c + local_158 * local_158);
    uVar47 = 0;
    uVar44 = 0;
    local_14c = local_15c;
    local_148 = local_158;
    local_144 = local_154;
    iVar8 = (**(code **)(*piVar38 + 0x40))(piVar38);
    iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar3 = *(int *)(*(int *)(this + 0x10) + iVar3 * 4);
    pvVar9 = (vector *)(**(code **)(*piVar37 + 0x20))(piVar37);
    iVar3 = choseWeapon(pvVar9,iVar3,fVar46,iVar8,(bool)uVar44,(bool)uVar47);
    if (iVar3 != -1) {
      piVar38 = (int *)(**(code **)(*piVar37 + 0x1c))(piVar37,iVar3,extraout_ECX,extraout_ECX);
      iVar8 = *piVar37;
      uVar10 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
      (**(code **)(iVar8 + 0x18))(piVar37,iVar3,uVar10);
      pfVar6 = (float *)(**(code **)(*local_1e4 + 0x1c))(local_1e4);
      pfVar7 = (float *)(**(code **)(*local_1e8 + 0x1c))(local_1e8);
      local_15c = (int *)(*pfVar7 - *pfVar6);
      local_158 = pfVar7[1] - pfVar6[1];
      local_154 = pfVar7[2] - pfVar6[2];
      fVar46 = SQRT(local_158 * local_158 + (float)local_15c * (float)local_15c +
                    local_154 * local_154);
      if (fVar46 <= (float)_DAT_08674638 * *(float *)(piVar38[3] + 0x1c)) {
        local_204 = 1;
      }
      else {
        local_204 = (uint)(local_1ec == 0) * 3;
      }
      local_14c = local_15c;
      local_148 = local_158;
      local_144 = local_154;
      cVar2 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
      if ((cVar2 != '\0') &&
         (iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
         *(int *)(iVar8 + 0x10) == *(int *)(this + 8))) {
        piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar8 = (**(code **)(*piVar37 + 0x10))(piVar37);
        if (iVar8 == 0xe) {
          piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
          iVar8 = (**(code **)(*piVar37 + 0x1c))(piVar37);
          if (iVar8 == 0) {
            iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            pfVar6 = *(float **)(iVar8 + 0x18);
            iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            if ((pfVar6 == *(float **)(*(int *)(this + 0xc) + iVar14 * 4)) &&
               (*(uint *)(iVar8 + 0x28) == local_204)) {
              pBVar13 = (BAPIWFire *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
              return pBVar13;
            }
          }
        }
      }
      iVar8 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
      if (iVar8 != 0) {
        piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
        (**(code **)(*piVar37 + 0xc))(piVar37);
      }
      iVar8 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar8 != 0) {
        piVar37 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        uVar10 = 0;
        if (piVar37 != (int *)0x0) {
          uVar10 = (**(code **)(*piVar37 + 8))(piVar37);
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar10,uVar10);
      }
      this_00 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      pBVar45 = this_00;
      BAPContext::clear(this_00);
      pBVar11 = (BAPVariable *)
                MemoryPool::allocate((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
      *(undefined ***)pBVar11 = &PTR__BAPVariable_0870dd90;
      *(BAPContext **)(pBVar11 + 4) = this_00;
      *(int **)(pBVar11 + 8) = piVar38;
      *(undefined4 *)(pBVar11 + 0xc) = 0;
      if (pBVar11 == (BAPVariable *)0x0) {
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar57 = (allocator *)local_12c;
        puVar49 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar57);
        ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar49,paVar57,pfVar6);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::~string((string *)local_13c);
        std::string::~string((string *)&local_15c);
      }
      local_14c = *(int **)this_00;
      local_15c = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (local_15c != (int *)0xfffffff8) {
        local_15c[2] = (int)pBVar11;
      }
      *local_15c = (int)local_14c;
      local_15c[1] = local_14c[1];
      *(int **)local_14c[1] = local_15c;
      local_14c[1] = (int)local_15c;
      iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      pDVar50 = (Debug *)(*(int *)(this + 0xc) + iVar8 * 4);
      puVar12 = (undefined4 *)
                MemoryPool::allocate((MemoryPool *)BAPVariable<unsigned_int>::s_pool,0x10);
      *puVar12 = &PTR__BAPVariable_0870dd80;
      puVar12[1] = this_00;
      uVar10 = *(undefined4 *)pDVar50;
      puVar12[2] = uVar10;
      puVar12[3] = 0;
      if (puVar12 == (undefined4 *)0x0) {
        pDVar50 = local_10c;
        std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
        paVar57 = (allocator *)local_12c;
        puVar49 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar57);
        ref2::Debug::Debug(pDVar50,4,local_13c,0,&local_15c,puVar49,paVar57,uVar10);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(pDVar50);
        std::string::~string((string *)local_13c);
        std::string::~string((string *)&local_15c);
      }
      local_14c = *(int **)this_00;
      local_180 = puVar12;
      std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
      insert(&local_15c,this_00,&local_14c,&local_180);
      piVar37 = IAIPathfinding::instance;
      if (local_204 == 1) {
        pDVar50 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
        BAPCombinerSerial::BAPCombinerSerial((BAPCombinerSerial *)pDVar50,*(int *)(this + 8));
        pDVar53 = pDVar50;
        if (pDVar50 == (Debug *)0x0) {
          pDVar53 = local_10c;
          uVar10 = extraout_ECX_08;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
        }
        if (*(int *)(piVar38[3] + 0x40) != 0x37) {
          this_02 = (BAPAChangeWeapon *)
                    MemoryPool::allocate((MemoryPool *)BAPAChangeWeapon::s_pool,0x20);
          BAPAChangeWeapon::BAPAChangeWeapon(this_02,param_1,iVar3,*(int *)(this + 8));
          pDVar53 = (Debug *)param_1;
          if (this_02 == (BAPAChangeWeapon *)0x0) {
            pDVar53 = local_10c;
            uVar10 = extraout_ECX_09;
            std::string::string((string *)local_16c,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar53);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            std::string::~string((string *)local_16c);
          }
          (**(code **)(*(int *)pDVar50 + 0x1c))(pDVar50,this_02,iVar3,iVar3);
        }
        pBVar18 = (BAPConWeaponMagAmmo *)
                  MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
        pBVar19 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
        *(undefined ***)pBVar19 = &PTR__BAPVariable_0870ddc8;
        *(BAPContext **)(pBVar19 + 4) = this_00;
        *(undefined4 *)(pBVar19 + 8) = 0;
        *(undefined4 *)(pBVar19 + 0xc) = 0;
        if (pBVar19 == (BAPVariable *)0x0) {
          pDVar53 = local_10c;
          pBVar64 = pBVar19;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,pBVar64);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::~string((string *)&local_14c);
          std::string::~string((string *)local_16c);
        }
        local_15c = *(int **)this_00;
        local_1a8 = pBVar19;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(local_16c,this_00,&local_15c,&local_1a8);
        BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar18,pBVar11,pBVar19,false);
        if (pBVar18 == (BAPConWeaponMagAmmo *)0x0) {
          pDVar53 = local_10c;
          pBVar63 = pBVar18;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,pBVar63);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
        }
        pBVar20 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
        uVar10 = *(undefined4 *)(this + 8);
        puVar21 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        puVar21[1] = 0;
        *puVar21 = &PTR_evaluate_0870abc8;
        if (puVar21 == (undefined4 *)0x0) {
          pDVar53 = local_10c;
          puVar30 = puVar21;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,puVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
        }
        puVar22 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
        puVar22[1] = 0;
        *puVar22 = &PTR_evaluate_0870abe0;
        puVar30 = puVar22;
        if (puVar22 == (undefined4 *)0x0) {
          pDVar53 = local_10c;
          uVar24 = extraout_ECX_10;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          puVar30 = (undefined4 *)std::string::~string((string *)local_16c);
        }
        BAPATrigger::BAPATrigger(pBVar20,0x18,puVar22,puVar21,0x1000000,0,uVar10,puVar30);
        if (pBVar20 == (BAPATrigger *)0x0) {
          pDVar53 = local_10c;
          pBVar62 = pBVar20;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,pBVar62);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
        }
        pBVar23 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
        uVar24 = BAPFlowCIf::BAPFlowCIf
                           (pBVar23,(BAPCondition *)pBVar18,(BAPStatement *)pBVar20,
                            (BAPStatement *)0x0,*(int *)(this + 8),false);
        uVar10 = extraout_ECX_11;
        if (pBVar23 == (BAPFlowCIf *)0x0) {
          pDVar53 = local_10c;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
          uVar10 = extraout_ECX_31;
        }
        (**(code **)(*(int *)pDVar50 + 0x1c))(pDVar50,pBVar23,uVar10,uVar10);
        local_1ac = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
        *local_1ac = &PTR__BAPVariable_0870ddc8;
        local_1ac[1] = this_00;
        local_1ac[2] = 0;
        local_1ac[3] = 0;
        if (local_1ac == (undefined4 *)0x0) {
          pDVar53 = local_10c;
          puVar21 = local_1ac;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_14c,0,local_16c,puVar49,paVar57,puVar21);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          std::string::~string((string *)&local_14c);
          std::string::~string((string *)local_16c);
        }
        local_15c = *(int **)this_00;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(local_16c,this_00,&local_15c,&local_1ac);
        local_16c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
        *local_16c[0] = (int)local_16c[0];
        local_16c[0][1] = (int)local_16c[0];
        this_03 = (BAPConObjectHealth *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
        fVar46 = 0.0;
        iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar53);
        uVar10 = BAPConObjectHealth::BAPConObjectHealth
                           (this_03,*(uint *)(*(int *)(this + 0xc) + iVar8 * 4),fVar46);
        if (this_03 == (BAPConObjectHealth *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar57 = (allocator *)local_12c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
          std::string::~string((string *)&local_15c);
        }
        local_14c = local_16c[0];
        local_15c = (int *)std::
                           __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
        if (local_15c != (int *)0xfffffff8) {
          local_15c[2] = (int)this_03;
        }
        *local_15c = (int)local_14c;
        local_15c[1] = local_14c[1];
        *(int **)local_14c[1] = local_15c;
        local_14c[1] = (int)local_15c;
        pBVar18 = (BAPConWeaponMagAmmo *)
                  MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
        pBVar19 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
        *(undefined ***)pBVar19 = &PTR__BAPVariable_0870ddc8;
        *(BAPContext **)(pBVar19 + 4) = this_00;
        *(undefined4 *)(pBVar19 + 8) = 0;
        *(undefined4 *)(pBVar19 + 0xc) = 0;
        if (pBVar19 == (BAPVariable *)0x0) {
          pBVar45 = this_00;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar57 = (allocator *)local_12c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar49,paVar57,pBVar45);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)local_13c);
          std::string::~string((string *)&local_15c);
        }
        local_14c = *(int **)this_00;
        local_1b0 = pBVar19;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(&local_15c,this_00,&local_14c,&local_1b0);
        BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar18,pBVar11,pBVar19,false);
        if (pBVar18 == (BAPConWeaponMagAmmo *)0x0) {
          uVar10 = extraout_ECX_12;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar57 = (allocator *)local_12c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
          std::string::~string((string *)&local_15c);
        }
        local_14c = local_16c[0];
        local_1b4 = pBVar18;
        local_15c = (int *)std::
                           list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                           ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                             *)local_16c,(BAPCondition **)&local_1b4);
        *local_15c = (int)local_14c;
        local_15c[1] = local_14c[1];
        *(int **)local_14c[1] = local_15c;
        local_14c[1] = (int)local_15c;
        pBVar25 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
        BAPConOr::BAPConOr(pBVar25,(list *)local_16c);
        if (pBVar25 == (BAPConOr *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar57 = (allocator *)local_12c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar49,paVar57,pBVar18);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
          std::string::~string((string *)&local_15c);
        }
        local_1b8 = pBVar25;
        local_15c = (int *)std::
                           __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
        *local_15c = (int)local_15c;
        local_15c[1] = (int)local_15c;
        local_13c[0] = local_15c;
        local_14c = (int *)std::
                           list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                           ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                             *)&local_15c,(BAPCondition **)&local_1b8);
        *local_14c = (int)local_13c[0];
        local_14c[1] = local_13c[0][1];
        *(int **)local_13c[0][1] = local_14c;
        local_13c[0][1] = (int)local_14c;
        this_04 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        BAPConNot::BAPConNot(this_04,(list *)&local_15c);
        if (this_04 == (BAPConNot *)0x0) {
          pBVar34 = this_04;
          std::string::string((string *)&local_14c,"",(allocator *)local_13c);
          paVar57 = local_11c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)local_12c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar49,paVar57,pBVar34);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
          std::string::~string((string *)&local_14c);
        }
        std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
        clear((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *
              )&local_15c);
        std::__default_alloc_template<true,0>::deallocate(local_15c,0xc);
        std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
        clear((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *
              )local_16c);
        pcVar52 = (char *)0xc;
        std::__default_alloc_template<true,0>::deallocate(local_16c[0],0xc);
        pDVar53 = (Debug *)0x20;
        this_05 = (BAPCombinerSerial *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
        ppiVar54 = *(int ***)(this + 8);
        BAPCombinerSerial::BAPCombinerSerial(this_05,(int)ppiVar54);
        if (this_05 == (BAPCombinerSerial *)0x0) {
          pDVar53 = local_10c;
          pBVar35 = this_05;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(pDVar53,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar35);
          pcVar52 = "AI::Allocation failed";
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar53);
          ppiVar54 = local_13c;
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
        }
        cVar2 = (**(code **)(*piVar38 + 100))(piVar38,ppiVar54);
        if (cVar2 == '\0') {
          pBVar18 = (BAPConWeaponMagAmmo *)
                    MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
          pBVar19 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10)
          ;
          *(undefined ***)pBVar19 = &PTR__BAPVariable_0870ddc8;
          *(BAPContext **)(pBVar19 + 4) = this_00;
          *(undefined4 *)(pBVar19 + 8) = 0;
          *(undefined4 *)(pBVar19 + 0xc) = 0;
          pDVar36 = pDVar53;
          if (pBVar19 == (BAPVariable *)0x0) {
            pDVar36 = local_10c;
            pBVar64 = pBVar19;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar36,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar64);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar36);
            std::string::~string((string *)&local_15c);
            std::string::~string((string *)&local_17c);
          }
          local_16c[0] = *(int **)this_00;
          local_1bc = pBVar19;
          std::
          list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>::
          insert(&local_17c,this_00,local_16c,&local_1bc);
          BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar18,pBVar11,pBVar19,false);
          if (pBVar18 == (BAPConWeaponMagAmmo *)0x0) {
            pDVar36 = local_10c;
            pBVar63 = pBVar18;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar36,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar63);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar36);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          pcVar52 = (char *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
          uVar10 = *(undefined4 *)(this + 8);
          puVar21 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          puVar21[1] = 0;
          *puVar21 = &PTR_evaluate_0870abc8;
          if (puVar21 == (undefined4 *)0x0) {
            pDVar36 = local_10c;
            puVar30 = puVar21;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar36,4,&local_15c,0,&local_17c,puVar49,paVar57,puVar30);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar36);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          puVar22 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
          puVar22[1] = 0;
          *puVar22 = &PTR_evaluate_0870abe0;
          puVar30 = puVar22;
          if (puVar22 == (undefined4 *)0x0) {
            pDVar36 = local_10c;
            uVar24 = extraout_ECX_30;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar36,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar24);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar36);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            puVar30 = (undefined4 *)std::string::~string((string *)&local_17c);
          }
          BAPATrigger::BAPATrigger
                    ((BAPATrigger *)pcVar52,0x18,puVar22,puVar21,0x1000000,0,uVar10,puVar30);
          pDVar53 = pDVar36;
          if ((BAPATrigger *)pcVar52 == (BAPATrigger *)0x0) {
            pDVar53 = local_10c;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar53,4,&local_15c,0,&local_17c,puVar49,paVar57,pDVar36);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar53);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          pBVar31 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
          uVar10 = BAPFlowCWhile::BAPFlowCWhile
                             (pBVar31,(BAPCondition *)pBVar18,(BAPStatement *)pcVar52,
                              *(int *)(this + 8));
          if (pBVar31 == (BAPFlowCWhile *)0x0) {
            pDVar53 = local_10c;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar53,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            pcVar52 = (char *)pDVar53;
            ref2::Debug::~Debug(pDVar53);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar31,pDVar53,pDVar53);
        }
        cVar2 = (**(code **)(*piVar38 + 0x74))(piVar38);
        if (cVar2 == '\0') {
          this_06 = (BAPConWeaponHeat *)
                    MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
          BAPConWeaponHeat::BAPConWeaponHeat(this_06,pBVar11,0.8);
          if (this_06 == (BAPConWeaponHeat *)0x0) {
            pDVar53 = local_10c;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar53,4,&local_15c,0,&local_17c,puVar49,paVar57,pcVar52);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar53);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          this_07 = (BAPConWeaponHeat *)
                    MemoryPool::allocate((MemoryPool *)BAPConWeaponHeat::s_pool,0x18);
          BAPConWeaponHeat::BAPConWeaponHeat(this_07,pBVar11,0.7);
          if (this_07 == (BAPConWeaponHeat *)0x0) {
            pDVar53 = local_10c;
            pBVar61 = this_07;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar53,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar61);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar53);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          pBVar35 = (BAPCombinerSerial *)
                    MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
          uVar10 = BAPCombinerSerial::BAPCombinerSerial(pBVar35,*(int *)(this + 8));
          if (pBVar35 == (BAPCombinerSerial *)0x0) {
            pDVar53 = local_10c;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar53,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar53);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          pBVar33 = (BAPAResetControls *)
                    MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
          BAPAResetControls::BAPAResetControls(pBVar33,false,false,true,*(int *)(this + 8));
          if (pBVar33 == (BAPAResetControls *)0x0) {
            pDVar53 = local_10c;
            pBVar60 = pBVar33;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(pDVar53,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar60);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar53);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            std::string::~string((string *)&local_17c);
          }
          pDVar36 = pDVar53;
          pBVar28 = (BAPALookAtObject *)
                    MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
          iVar8 = *(int *)(this + 8);
          piVar37 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
          iVar14 = (**(code **)(*piVar37 + 0x98))(piVar37,5,pDVar53,pDVar36);
          iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x20))(*(int **)(iVar14 + 8));
          iVar29 = iVar14 >> 0x1f;
          fVar46 = 0.1;
          iVar48 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this_07,this_07);
          uVar10 = BAPALookAtObject::BAPALookAtObject
                             (pBVar28,param_1,*(uint *)(*(int *)(this + 0xc) + iVar48 * 4),fVar46,
                              (BAPCondition *)this_07,CONCAT44(iVar29,iVar14),iVar8);
          if (pBVar28 == (BAPALookAtObject *)0x0) {
            uVar10 = extraout_ECX_28;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            uVar10 = std::string::~string((string *)&local_17c);
          }
          (**(code **)(*(int *)pBVar35 + 0x1c))(pBVar35,pBVar28,uVar10,uVar10);
          (**(code **)(*(int *)pBVar35 + 0x1c))(pBVar35,pBVar33);
          pBVar23 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
          uVar10 = BAPFlowCIf::BAPFlowCIf
                             (pBVar23,(BAPCondition *)this_06,(BAPStatement *)pBVar35,
                              (BAPStatement *)0x0,*(int *)(this + 8),false);
          if (pBVar23 == (BAPFlowCIf *)0x0) {
            uVar10 = extraout_ECX_29;
            std::string::string((string *)&local_17c,"",(allocator *)local_16c);
            paVar57 = (allocator *)&local_14c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
            uVar10 = std::string::~string((string *)&local_17c);
          }
          (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar23,uVar10,uVar10);
        }
        pBVar19 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
        *(undefined ***)pBVar19 = &PTR__BAPVariable_0870ddc8;
        *(BAPContext **)(pBVar19 + 4) = this_00;
        *(undefined4 *)(pBVar19 + 8) = 0;
        *(undefined4 *)(pBVar19 + 0xc) = 0;
        if (pBVar19 == (BAPVariable *)0x0) {
          pBVar45 = this_00;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar45);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)&local_15c);
          std::string::~string((string *)&local_17c);
        }
        local_16c[0] = *(int **)this_00;
        local_1c0 = pBVar19;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(&local_17c,this_00,local_16c,&local_1c0);
        pBVar26 = (BAPWrapperWeapon *)
                  MemoryPool::allocate((MemoryPool *)BAPWrapperWeapon::s_pool,0x28);
        uVar10 = BAPWrapperWeapon::BAPWrapperWeapon(pBVar26,0,pBVar19,pBVar11,0);
        if (pBVar26 == (BAPWrapperWeapon *)0x0) {
          uVar10 = extraout_ECX_13;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          uVar10 = std::string::~string((string *)&local_17c);
        }
        pBVar35 = this_05;
        (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar26,uVar10,uVar10);
        pBVar27 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
        BAPCombinerParallel::BAPCombinerParallel(pBVar27,*(int *)(this + 8),false);
        if (pBVar27 == (BAPCombinerParallel *)0x0) {
          uVar10 = extraout_ECX_14;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
        }
        puVar49 = BAPALookAtObject::s_pool;
        pBVar59 = pBVar35;
        pBVar28 = (BAPALookAtObject *)
                  MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
        iVar8 = *(int *)(this + 8);
        piVar37 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
        iVar14 = (**(code **)(*piVar37 + 0x98))(piVar37,5,pBVar35,pBVar59);
        iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x20))(*(int **)(iVar14 + 8));
        iVar48 = iVar14 >> 0x1f;
        pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
        *(undefined4 *)(pBVar16 + 4) = 0;
        *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
        if (pBVar16 == (BAPCondition *)0x0) {
          pBVar17 = pBVar16;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar17);
          pcVar52 = "AI::Allocation failed";
          std::operator<<(local_fc,"AI::Allocation failed");
          puVar49 = pcVar52;
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
        }
        fVar46 = 0.034906585;
        iVar29 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar14,iVar14);
        uVar24 = BAPALookAtObject::BAPALookAtObject
                           (pBVar28,param_1,*(uint *)(*(int *)(this + 0xc) + iVar29 * 4),fVar46,
                            pBVar16,CONCAT44(iVar48,iVar14),iVar8);
        uVar10 = extraout_ECX_15;
        if (pBVar28 == (BAPALookAtObject *)0x0) {
          puVar49 = local_10c;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar55 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug((Debug *)puVar49,4,&local_15c,0,&local_17c,puVar55,paVar57,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug((Debug *)puVar49);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
          uVar10 = extraout_ECX_27;
        }
        (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,pBVar28,uVar10,uVar10);
        local_1c4 = 0;
        puVar21 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<float>::s_pool,0x10);
        *puVar21 = &PTR__BAPVariable_0870ddb8;
        puVar21[1] = this_00;
        puVar21[2] = local_1c4;
        puVar21[3] = 0;
        if (puVar21 == (undefined4 *)0x0) {
          puVar49 = local_10c;
          uVar10 = local_1c4;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar55 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug((Debug *)puVar49,4,&local_15c,0,&local_17c,puVar55,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug((Debug *)puVar49);
          std::string::~string((string *)&local_15c);
          std::string::~string((string *)&local_17c);
        }
        local_16c[0] = *(int **)this_00;
        local_1c8 = puVar21;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(&local_17c,this_00,local_16c,&local_1c8);
        pBVar26 = (BAPWrapperWeapon *)
                  MemoryPool::allocate((MemoryPool *)BAPWrapperWeapon::s_pool,0x28);
        uVar10 = BAPWrapperWeapon::BAPWrapperWeapon(pBVar26,1,puVar21,pBVar11,1);
        if (pBVar26 == (BAPWrapperWeapon *)0x0) {
          puVar49 = local_10c;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar55 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug((Debug *)puVar49,4,&local_15c,0,&local_17c,puVar55,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug((Debug *)puVar49);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
        }
        (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,pBVar26,puVar49,puVar49);
        local_17c = (int *)std::
                           __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
        *local_17c = (int)local_17c;
        local_17c[1] = (int)local_17c;
        pBVar18 = (BAPConWeaponMagAmmo *)
                  MemoryPool::allocate((MemoryPool *)BAPConWeaponMagAmmo::s_pool,0x14);
        uVar10 = BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(pBVar18,pBVar11,pBVar19,true);
        if (pBVar18 == (BAPConWeaponMagAmmo *)0x0) {
          puVar49 = local_10c;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar55 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug((Debug *)puVar49,4,&local_14c,0,local_16c,puVar55,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug((Debug *)puVar49);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
        }
        local_15c = local_17c;
        local_1cc = pBVar18;
        local_16c[0] = (int *)std::
                              list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                              ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                                *)&local_17c,(BAPCondition **)&local_1cc);
        *local_16c[0] = (int)local_15c;
        local_16c[0][1] = local_15c[1];
        *(int **)local_15c[1] = local_16c[0];
        local_15c[1] = (int)local_16c[0];
        pBVar16 = (BAPCondition *)
                  MemoryPool::allocate((MemoryPool *)BAPConOpLessThan<float>::s_pool,0x18);
        local_1d0 = 0x3f000000;
        puVar30 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<float>::s_pool,0x10);
        *puVar30 = &PTR__BAPVariable_0870ddb8;
        puVar30[1] = this_00;
        puVar30[2] = local_1d0;
        puVar30[3] = 0;
        if (puVar30 == (undefined4 *)0x0) {
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar55 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar55,paVar57,puVar49);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)&local_14c);
          std::string::~string((string *)local_16c);
        }
        local_15c = *(int **)this_00;
        local_1d4 = puVar30;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(local_16c,this_00,&local_15c,&local_1d4);
        *(undefined4 **)(pBVar16 + 0xc) = puVar30;
        *(undefined4 *)(pBVar16 + 4) = 0;
        *(undefined ***)pBVar16 = &PTR_evaluate_0870dda0;
        *(undefined4 *)(pBVar16 + 8) = 0;
        *(undefined4 *)(pBVar16 + 0x10) = 0;
        *(undefined4 **)(pBVar16 + 0x14) = puVar21;
        if (pBVar16 == (BAPCondition *)0x0) {
          uVar10 = extraout_ECX_16;
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
        }
        local_15c = local_17c;
        local_1d8 = pBVar16;
        local_16c[0] = (int *)std::
                              list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                              ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                                *)&local_17c,&local_1d8);
        *local_16c[0] = (int)local_15c;
        local_16c[0][1] = local_15c[1];
        *(int **)local_15c[1] = local_16c[0];
        local_15c[1] = (int)local_16c[0];
        pBVar25 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
        uVar10 = BAPConOr::BAPConOr(pBVar25,(list *)&local_17c);
        if (pBVar25 == (BAPConOr *)0x0) {
          std::string::string((string *)local_16c,"",(allocator *)&local_15c);
          paVar57 = (allocator *)local_13c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
          std::string::~string((string *)local_16c);
        }
        local_1dc = pBVar25;
        if (*(char *)piVar38[3] == '\0') {
          pBVar20 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
          uVar10 = *(undefined4 *)(this + 8);
          iVar8 = 1 << ((byte)*(undefined4 *)(piVar38[3] + 0x44) & 0x1f);
          puVar21 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          puVar21[1] = 0;
          *puVar21 = &PTR_evaluate_0870abc8;
          if (puVar21 == (undefined4 *)0x0) {
            uVar24 = extraout_ECX_24;
            std::string::string((string *)local_16c,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar49,paVar57,uVar24);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            std::string::~string((string *)local_16c);
          }
          uVar39 = MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
          uVar24 = (undefined4)((ulonglong)uVar39 >> 0x20);
          puVar30 = (undefined4 *)uVar39;
          puVar30[1] = 0;
          *puVar30 = &PTR_evaluate_0870abe0;
          if (puVar30 == (undefined4 *)0x0) {
            puVar22 = puVar30;
            std::string::string((string *)local_16c,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar49,paVar57,puVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            std::string::~string((string *)local_16c);
            uVar24 = extraout_EDX;
          }
          BAPATrigger::BAPATrigger
                    (pBVar20,*(undefined4 *)(piVar38[3] + 0x44),puVar30,puVar21,iVar8,iVar8 >> 0x1f,
                     uVar10,uVar24);
          if (pBVar20 == (BAPATrigger *)0x0) {
            pBVar62 = pBVar20;
            std::string::string((string *)local_16c,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar49,paVar57,pBVar62);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            std::string::~string((string *)local_16c);
          }
          local_16c[0] = (int *)std::
                                __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                                ::allocate(1);
          *local_16c[0] = (int)local_16c[0];
          local_16c[0][1] = (int)local_16c[0];
          local_14c = local_16c[0];
          local_15c = (int *)std::
                             list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                             ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                               *)local_16c,(BAPCondition **)&local_1dc);
          *local_15c = (int)local_14c;
          local_15c[1] = local_14c[1];
          *(int **)local_14c[1] = local_15c;
          local_14c[1] = (int)local_15c;
          pBVar34 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
          BAPConNot::BAPConNot(pBVar34,(list *)local_16c);
          if (pBVar34 == (BAPConNot *)0x0) {
            uVar10 = extraout_ECX_25;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar57 = (allocator *)local_12c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
            std::string::~string((string *)&local_15c);
          }
          pBVar31 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
          BAPFlowCWhile::BAPFlowCWhile
                    (pBVar31,(BAPCondition *)pBVar34,(BAPStatement *)pBVar20,*(int *)(this + 8));
          if (pBVar31 == (BAPFlowCWhile *)0x0) {
            uVar10 = extraout_ECX_26;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar57 = (allocator *)local_12c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,local_13c,0,&local_15c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
            std::string::~string((string *)&local_15c);
          }
          std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
          clear((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                 *)local_16c);
          std::__default_alloc_template<true,0>::deallocate(local_16c[0],0xc);
        }
        else {
          pBVar31 = (BAPFlowCWhile *)
                    MemoryPool::allocate((MemoryPool *)BAPATriggerContinously::s_pool,0x28);
          uVar10 = *(undefined4 *)(this + 8);
          iVar8 = 1 << ((byte)*(undefined4 *)(piVar38[3] + 0x44) & 0x1f);
          puVar21 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
          puVar21[1] = 0;
          *puVar21 = &PTR_evaluate_0870abe0;
          if (puVar21 == (undefined4 *)0x0) {
            puVar30 = puVar21;
            std::string::string((string *)local_16c,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar49,paVar57,puVar30);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            std::string::~string((string *)local_16c);
          }
          BAPATriggerContinously::BAPATriggerContinously
                    ((BAPATriggerContinously *)pBVar31,*(undefined4 *)(piVar38[3] + 0x44),puVar21,0,
                     local_1dc,iVar8,iVar8 >> 0x1f,uVar10);
          if (pBVar31 == (BAPFlowCWhile *)0x0) {
            uVar10 = extraout_ECX_17;
            std::string::string((string *)local_16c,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,local_16c,puVar49,paVar57,uVar10);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            std::string::~string((string *)local_16c);
          }
        }
        std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
        clear((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *
              )&local_17c);
        std::__default_alloc_template<true,0>::deallocate(local_17c,0xc);
        (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,pBVar31);
        (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar27);
        pBVar32 = (BAPANotifyBot *)MemoryPool::allocate((MemoryPool *)BAPANotifyBot::s_pool,0x20);
        puVar21 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPVariable<int>::s_pool,0x10);
        *puVar21 = &PTR__BAPVariable_0870ddc8;
        puVar21[1] = this_00;
        puVar21[2] = 1;
        puVar21[3] = 0;
        if (puVar21 == (undefined4 *)0x0) {
          pBVar45 = this_00;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,pBVar45);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)&local_15c);
          std::string::~string((string *)&local_17c);
        }
        local_16c[0] = *(int **)this_00;
        local_1e0 = puVar21;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(&local_17c,this_00,local_16c,&local_1e0);
        uVar24 = BAPANotifyBot::BAPANotifyBot(pBVar32,0,puVar21,puVar12);
        uVar10 = extraout_ECX_18;
        if (pBVar32 == (BAPANotifyBot *)0x0) {
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
          uVar10 = extraout_ECX_23;
        }
        (**(code **)(*(int *)this_05 + 0x1c))(this_05,pBVar32,uVar10,uVar10);
        pBVar31 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
        uVar24 = BAPFlowCWhile::BAPFlowCWhile
                           (pBVar31,(BAPCondition *)this_04,(BAPStatement *)this_05,
                            *(int *)(this + 8));
        uVar10 = extraout_ECX_19;
        if (pBVar31 == (BAPFlowCWhile *)0x0) {
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
          uVar10 = extraout_ECX_22;
        }
        (**(code **)(*(int *)pDVar50 + 0x1c))(pDVar50,pBVar31,uVar10,uVar10);
        local_1fc = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
        BAPCombinerSerial::BAPCombinerSerial((BAPCombinerSerial *)local_1fc,*(int *)(this + 8));
        if (local_1fc == (BAPCombinerParallel *)0x0) {
          uVar10 = extraout_ECX_20;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          std::string::~string((string *)&local_17c);
        }
        pBVar33 = (BAPAResetControls *)
                  MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
        uVar10 = BAPAResetControls::BAPAResetControls(pBVar33,true,false,false,*(int *)(this + 8));
        if (pBVar33 == (BAPAResetControls *)0x0) {
          uVar10 = extraout_ECX_21;
          std::string::string((string *)&local_17c,"",(allocator *)local_16c);
          paVar57 = (allocator *)&local_14c;
          puVar49 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar57);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,&local_17c,puVar49,paVar57,uVar10);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
          uVar10 = std::string::~string((string *)&local_17c);
        }
        (**(code **)(*(int *)local_1fc + 0x1c))(local_1fc,pBVar33,uVar10,uVar10);
        (**(code **)(*(int *)local_1fc + 0x1c))(local_1fc,pDVar50);
      }
      else if (local_204 < 2) {
        if (local_204 == 0) {
          pDVar50 = (Debug *)0x24;
          local_18c = 0;
          local_188 = 0;
          local_1fc = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
          BAPCombinerParallel::BAPCombinerParallel(local_1fc,*(int *)(this + 8));
          uVar10 = extraout_ECX_00;
          if (local_1fc == (BAPCombinerParallel *)0x0) {
            pBVar27 = local_1fc;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar57 = (allocator *)local_12c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar57);
            pDVar50 = local_10c;
            ref2::Debug::Debug(pDVar50,4,(string *)local_13c,0,&local_15c,puVar49,paVar57,pBVar27);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar50);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
            std::string::~string((string *)&local_15c);
            uVar10 = extraout_ECX_07;
          }
          pPVar51 = (Pos2 *)&local_18c;
          pPVar15 = (Pos3 *)(**(code **)(*local_1e8 + 0x1c))(local_1e8,pPVar51,uVar10,uVar10);
          ref2::pos3ToPos2XZ(pPVar15,pPVar51);
          local_194 = local_18c;
          local_190 = local_188;
          piVar1 = *(int **)(*(int *)(local_1ec + 4) + 0x20);
          iVar8 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
          uVar10 = (**(code **)(*piVar37 + 0x78))
                             (piVar37,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),&local_194);
          if ((char)uVar10 == '\0') {
            local_19c = 0;
            local_198 = 0;
            local_1a4 = 0;
            local_1a0 = 0;
            pPVar51 = (Pos2 *)&local_19c;
            pPVar15 = (Pos3 *)(**(code **)(*local_1e4 + 0x1c))
                                        (local_1e4,(Pos2 *)&local_19c,extraout_ECX_01,
                                         extraout_ECX_01);
            ref2::pos3ToPos2XZ(pPVar15,pPVar51);
            piVar1 = *(int **)(*(int *)(local_1ec + 4) + 0x20);
            iVar8 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
            (**(code **)(*piVar37 + 0x54))
                      (piVar37,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),&local_18c,
                       (Pos2 *)&local_19c,(Pos2 *)&local_1a4);
            ref2::pos2ToPos3XZ((Pos2 *)&local_1a4,(Pos3 *)&local_15c);
            this_08 = (BAPAMoveToFinding *)
                      MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
            fVar46 = *(float *)(piVar38[3] + 0x18);
            fVar56 = (*(float *)(piVar38[3] + 0x1c) - fVar46) * _DAT_08665fa0;
            iVar8 = *(int *)(this + 8);
            piVar38 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
            iVar14 = (**(code **)(*piVar38 + 0x98))(piVar38,5);
            iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x18))(*(int **)(iVar14 + 8));
            uVar39 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
            uVar24 = (undefined4)((ulonglong)uVar39 >> 0x20);
            pBVar16 = (BAPCondition *)uVar39;
            *(undefined4 *)(pBVar16 + 4) = 0;
            *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
            uVar10 = extraout_ECX_04;
            if (pBVar16 == (BAPCondition *)0x0) {
              std::string::string((string *)&local_14c,"",(allocator *)local_13c);
              paVar57 = local_11c;
              puVar49 = &DAT_08663f96;
              std::string::string((string *)local_12c,"",paVar57);
              ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar49,paVar57,uVar24
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
              std::string::~string((string *)&local_14c);
              uVar10 = extraout_ECX_06;
            }
            piVar38 = *(int **)(*(int *)(local_1ec + 4) + 0x20);
            iVar48 = (**(code **)(*piVar38 + 0x98))(piVar38,2,uVar10,uVar10);
            fVar40 = *(float *)(*(int *)(iVar48 + 0x14) + 8);
            piVar38 = *(int **)(*(int *)(local_1ec + 4) + 0x20);
            iVar48 = (**(code **)(*piVar38 + 0x98))(piVar38,2);
            BAPAMoveToFinding::BAPAMoveToFinding
                      (this_08,param_1,(Pos3 *)&local_15c,*(float *)(*(int *)(iVar48 + 0x14) + 8),
                       fVar40,pBVar16,(longlong)iVar14,iVar8,false,fVar56 + fVar46);
            local_214 = (BAPAMoveToObjectFinding *)this_08;
            if (this_08 == (BAPAMoveToFinding *)0x0) {
              uVar10 = extraout_ECX_05;
              std::string::string((string *)local_16c,"",(allocator *)&local_14c);
              paVar57 = (allocator *)local_12c;
              puVar49 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar57);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_16c,puVar49,
                                 paVar57,uVar10);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
              std::string::~string((string *)local_16c);
            }
          }
          else {
            local_214 = (BAPAMoveToObjectFinding *)
                        MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
            this_01 = (BAPConObjectMoved *)
                      MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
            fVar56 = 10.0;
            iVar8 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar50,0x41200000,uVar10);
            uVar10 = BAPConObjectMoved::BAPConObjectMoved
                               (this_01,*(uint *)(*(int *)(this + 0xc) + iVar8 * 4),fVar56);
            if (this_01 == (BAPConObjectMoved *)0x0) {
              std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
              paVar57 = (allocator *)local_12c;
              puVar49 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar57);
              pDVar50 = local_10c;
              ref2::Debug::Debug(pDVar50,4,(string *)local_13c,0,&local_15c,puVar49,paVar57,uVar10);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(pDVar50);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
              std::string::~string((string *)&local_15c);
            }
            iVar8 = *(int *)(this + 8);
            piVar37 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
            iVar14 = (**(code **)(*piVar37 + 0x98))(piVar37,5,pDVar50,pDVar50);
            iVar14 = (**(code **)(**(int **)(iVar14 + 8) + 0x18))(*(int **)(iVar14 + 8));
            this_08 = (BAPAMoveToFinding *)(iVar14 >> 0x1f);
            pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
            *(undefined4 *)(pBVar16 + 4) = 0;
            *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
            uVar10 = extraout_ECX_02;
            if (pBVar16 == (BAPCondition *)0x0) {
              pBVar17 = pBVar16;
              std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
              paVar57 = (allocator *)local_12c;
              puVar49 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar57);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar49,paVar57,
                                 pBVar17);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
              std::string::~string((string *)&local_15c);
              uVar10 = extraout_ECX_03;
            }
            piVar37 = *(int **)(*(int *)(local_1ec + 4) + 0x20);
            iVar48 = (**(code **)(*piVar37 + 0x98))(piVar37,2,uVar10,uVar10);
            fVar56 = *(float *)(*(int *)(iVar48 + 0x14) + 8);
            piVar37 = *(int **)(*(int *)(local_1ec + 4) + 0x20);
            iVar48 = (**(code **)(*piVar37 + 0x98))(piVar37,2);
            fVar40 = *(float *)(*(int *)(iVar48 + 0x14) + 8);
            fVar46 = fVar46 * _DAT_0866ebcc;
            local_2d0 = _DAT_086859cc * *(float *)(piVar38[3] + 0x1c);
            if (fVar46 < local_2d0) {
              local_2d0 = fVar46;
            }
            fVar46 = 0.0;
            bVar43 = false;
            pBVar41 = this_08;
            iVar48 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,local_2d0,local_2d0);
            BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                      (local_214,param_1,*(uint *)(*(int *)(this + 0xc) + iVar48 * 4),local_2d0,
                       fVar40,fVar56,pBVar16,CONCAT44(pBVar41,iVar14),iVar8,bVar43,
                       (BAPCondition *)this_01,fVar46);
            if (local_214 == (BAPAMoveToObjectFinding *)0x0) {
              pBVar41 = this_08;
              std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
              paVar57 = (allocator *)local_12c;
              puVar49 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar57);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_15c,puVar49,paVar57,
                                 pBVar41);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -3));
              std::string::~string((string *)&local_15c);
            }
          }
          pBVar41 = this_08;
          pDVar50 = (Debug *)MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
          this_09 = *(string **)(this + 8);
          piVar38 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
          iVar8 = (**(code **)(*piVar38 + 0x98))(piVar38,5,this_08,pBVar41);
          iVar8 = (**(code **)(**(int **)(iVar8 + 8) + 0x20))(*(int **)(iVar8 + 8));
          iVar14 = iVar8 >> 0x1f;
          pBVar17 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar17 + 4) = 0;
          *(undefined ***)pBVar17 = &PTR_evaluate_0870abc8;
          pBVar16 = pBVar17;
          if (pBVar17 == (BAPCondition *)0x0) {
            std::string::string((string *)local_16c,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,(string *)local_16c,puVar49,paVar57,pBVar16)
            ;
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            pBVar16 = (BAPCondition *)std::string::~string((string *)local_16c);
          }
          fVar46 = 0.034906585;
          psVar58 = this_09;
          iVar48 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar16,pBVar16);
          BAPALookAtObject::BAPALookAtObject
                    ((BAPALookAtObject *)pDVar50,param_1,
                     *(uint *)(*(int *)(this + 0xc) + iVar48 * 4),fVar46,pBVar17,
                     CONCAT44(iVar14,iVar8),(int)psVar58);
          if (pDVar50 == (Debug *)0x0) {
            this_09 = (string *)local_16c;
            pBVar28 = (BAPALookAtObject *)pDVar50;
            std::string::string(this_09,"",(allocator *)&local_15c);
            paVar57 = (allocator *)local_13c;
            puVar49 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar57);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,this_09,puVar49,paVar57,pBVar28);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -3));
            std::string::~string(this_09);
          }
          (**(code **)(*(int *)local_1fc + 0x1c))(local_1fc,local_214,this_09,this_09);
          (**(code **)(*(int *)local_1fc + 0x1c))(local_1fc,pDVar50);
        }
      }
      else if (local_204 == 3) {
        iVar3 = *(int *)param_1;
        iVar8 = (**(code **)(iVar3 + 0xe0))(param_1);
        iVar3 = (**(code **)(iVar3 + 0x8c))
                          (param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar8 * 4));
        if (iVar3 == 0) {
          local_17c = (int *)0x0;
          local_178 = 0;
          local_174 = 0;
          iVar3 = *(int *)param_1;
          iVar8 = (**(code **)(iVar3 + 0xe0))(param_1,pBVar45,&local_17c,0xffffffff,local_1e8);
          (**(code **)(iVar3 + 0x1a4))(param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar8 * 4));
          iVar3 = *(int *)param_1;
          iVar8 = (**(code **)(iVar3 + 0xe0))(param_1);
          iVar3 = (**(code **)(iVar3 + 0x8c))
                            (param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar8 * 4));
        }
        *(undefined4 *)(iVar3 + 0x30) = 0xffffff9c;
        *(undefined1 *)(iVar3 + 0x28) = 1;
        return (BAPIWFire *)0x0;
      }
      pBVar13 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)BAPIWFire::s_pool,0x2c);
      iVar8 = *(int *)(this + 8);
      iVar48 = -1;
      bVar43 = false;
      BVar42 = this[0x14];
      iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar50);
      BAPIWFire::BAPIWFire
                (pBVar13,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4),(bool)BVar42,bVar43,iVar3,
                 iVar48,(BAPStatement *)local_1fc,iVar8);
      if (pBVar13 == (BAPIWFire *)0x0) {
        std::string::string((string *)&local_17c,"",(allocator *)local_16c);
        paVar57 = (allocator *)&local_14c;
        puVar49 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar57);
        ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar49,paVar57,pDVar50);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -3));
        std::string::~string((string *)&local_17c);
      }
      *(uint *)(pBVar13 + 0x28) = local_204;
      *(BBPFireGuided **)(pBVar13 + 4) = this;
      return pBVar13;
    }
    (**(code **)(*(int *)local_1e4[8] + 0x30))((int *)local_1e4[8]);
  }
  return (BAPIWFire *)0x0;
}

