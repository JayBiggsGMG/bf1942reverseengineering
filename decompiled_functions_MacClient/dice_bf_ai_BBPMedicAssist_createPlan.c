/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBPMedicAssist::createPlan
 * Entry: 006a9350
 * Naming: semantic
 */


/* dice::bf::ai::BBPMedicAssist::createPlan(dice::bf::ai::Bot*) */

BAPIWFire * __thiscall dice::bf::ai::BBPMedicAssist::createPlan(BBPMedicAssist *this,Bot *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  float fVar4;
  BAPVariable *pBVar5;
  BAPVariable *pBVar6;
  ulonglong uVar7;
  BAPIWFire *pBVar38;
  BAPAResetControls *pBVar39;
  BAPATrigger *pBVar40;
  BAPConWeaponMagAmmo *pBVar41;
  BAPFlowCIf *pBVar42;
  int iVar11;
  char cVar29;
  int *piVar12;
  int iVar13;
  BAPContext *pBVar14;
  ulonglong uVar8;
  float *pfVar15;
  float *pfVar16;
  int *piVar17;
  BAPCondition *pBVar18;
  int iVar19;
  undefined8 uVar9;
  BAPCombinerSerial *this_00;
  undefined4 *puVar20;
  ulonglong uVar10;
  int iVar21;
  BAPConNot *pBVar22;
  Pos3 *pPVar23;
  undefined8 *puVar24;
  BAPVariable<dice::bf::ai::Weapon*> *pBVar25;
  BAPVariable<int> *pBVar26;
  BAPConAnd *this_01;
  BAPCombinerParallel *pBVar27;
  AIObjectUnit *this_02;
  uint uVar28;
  ulong uVar30;
  BotScriptVariable **ppBVar31;
  longlong lVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  int *piVar35;
  double dVar36;
  double dVar37;
  ai *paVar43;
  BAPAMoveToFinding *pBVar44;
  BAPConObjectDistance *pBVar45;
  Weapon *local_1c50;
  BAPVariable *local_1c4c;
  BAPVariable *local_1c48;
  BAPVariable *local_1c44;
  BAPVariable *local_1c40 [2];
  float local_1c38;
  float local_1c34;
  undefined8 local_1c30;
  float local_1c28;
  float local_1c24;
  float local_1c20;
  float local_1c1c;
  float local_1c18;
  float local_1c14;
  float local_1c10;
  float local_1c0c;
  float local_1c08;
  float local_1c04;
  undefined4 local_1c00;
  undefined4 local_1bfc;
  undefined4 local_1bf8;
  string asStack_1bf4 [12];
  string asStack_1be8 [12];
  string asStack_1bdc [12];
  string asStack_1bd0 [12];
  string asStack_1bc4 [12];
  string asStack_1bb8 [12];
  string asStack_1bac [12];
  string asStack_1ba0 [12];
  string asStack_1b94 [12];
  string asStack_1b88 [12];
  string asStack_1b7c [12];
  string asStack_1b70 [12];
  string asStack_1b64 [12];
  string asStack_1b58 [12];
  string asStack_1b4c [12];
  string asStack_1b40 [12];
  string asStack_1b34 [12];
  string asStack_1b28 [12];
  string asStack_1b1c [12];
  string asStack_1b10 [12];
  string asStack_1b04 [12];
  string asStack_1af8 [12];
  string asStack_1aec [12];
  string asStack_1ae0 [12];
  string asStack_1ad4 [12];
  string asStack_1ac8 [12];
  string asStack_1abc [12];
  string asStack_1ab0 [12];
  string asStack_1aa4 [12];
  string asStack_1a98 [12];
  string asStack_1a8c [12];
  string asStack_1a80 [12];
  string asStack_1a74 [12];
  string asStack_1a68 [12];
  string asStack_1a5c [12];
  string asStack_1a50 [12];
  string asStack_1a44 [12];
  string asStack_1a38 [12];
  string asStack_1a2c [12];
  string asStack_1a20 [12];
  string asStack_1a14 [12];
  string asStack_1a08 [12];
  string asStack_19fc [12];
  string asStack_19f0 [12];
  string asStack_19e4 [12];
  string asStack_19d8 [12];
  string asStack_19cc [12];
  string asStack_19c0 [12];
  string asStack_19b4 [12];
  string asStack_19a8 [12];
  string asStack_199c [12];
  string asStack_1990 [12];
  string asStack_1984 [12];
  string asStack_1978 [12];
  string asStack_196c [12];
  string asStack_1960 [12];
  string asStack_1954 [12];
  string asStack_1948 [12];
  string asStack_193c [12];
  string asStack_1930 [12];
  string asStack_1924 [12];
  string asStack_1918 [12];
  string asStack_190c [12];
  string asStack_1900 [12];
  string asStack_18f4 [12];
  string asStack_18e8 [12];
  string asStack_18dc [12];
  string asStack_18d0 [12];
  string asStack_18c4 [12];
  string asStack_18b8 [12];
  string asStack_18ac [12];
  string asStack_18a0 [12];
  string asStack_1894 [12];
  string asStack_1888 [12];
  string asStack_187c [12];
  string asStack_1870 [12];
  string asStack_1864 [12];
  string asStack_1858 [12];
  string asStack_184c [12];
  string asStack_1840 [16];
  Debug aDStack_1830 [32];
  ostream aoStack_1810 [120];
  Debug aDStack_1798 [32];
  ostream aoStack_1778 [120];
  Debug aDStack_1700 [32];
  ostream aoStack_16e0 [120];
  Debug aDStack_1668 [32];
  ostream aoStack_1648 [120];
  Debug aDStack_15d0 [32];
  ostream aoStack_15b0 [120];
  Debug aDStack_1538 [32];
  ostream aoStack_1518 [120];
  Debug aDStack_14a0 [32];
  ostream aoStack_1480 [120];
  Debug aDStack_1408 [32];
  ostream aoStack_13e8 [120];
  Debug aDStack_1370 [32];
  ostream aoStack_1350 [120];
  Debug aDStack_12d8 [32];
  ostream aoStack_12b8 [120];
  Debug aDStack_1240 [32];
  ostream aoStack_1220 [120];
  Debug aDStack_11a8 [32];
  ostream aoStack_1188 [120];
  Debug aDStack_1110 [32];
  ostream aoStack_10f0 [120];
  Debug aDStack_1078 [32];
  ostream aoStack_1058 [120];
  Debug aDStack_fe0 [32];
  ostream aoStack_fc0 [120];
  Debug aDStack_f48 [32];
  ostream aoStack_f28 [120];
  Debug aDStack_eb0 [32];
  ostream aoStack_e90 [120];
  Debug aDStack_e18 [32];
  ostream aoStack_df8 [120];
  Debug aDStack_d80 [32];
  ostream aoStack_d60 [120];
  Debug aDStack_ce8 [32];
  ostream aoStack_cc8 [120];
  Debug aDStack_c50 [32];
  ostream aoStack_c30 [120];
  Debug aDStack_bb8 [32];
  ostream aoStack_b98 [120];
  Debug aDStack_b20 [32];
  ostream aoStack_b00 [120];
  Debug aDStack_a88 [32];
  ostream aoStack_a68 [120];
  Debug aDStack_9f0 [32];
  ostream aoStack_9d0 [120];
  Debug aDStack_958 [32];
  ostream aoStack_938 [120];
  Debug aDStack_8c0 [32];
  ostream aoStack_8a0 [120];
  Debug aDStack_828 [32];
  ostream aoStack_808 [120];
  Debug aDStack_790 [32];
  ostream aoStack_770 [120];
  Debug aDStack_6f8 [32];
  ostream aoStack_6d8 [120];
  Debug aDStack_660 [32];
  ostream aoStack_640 [120];
  Debug aDStack_5c8 [32];
  ostream aoStack_5a8 [120];
  Debug aDStack_530 [32];
  ostream aoStack_510 [120];
  Debug aDStack_498 [32];
  ostream aoStack_478 [120];
  Debug aDStack_400 [32];
  ostream aoStack_3e0 [120];
  Debug aDStack_368 [32];
  ostream aoStack_348 [120];
  Debug aDStack_2d0 [32];
  ostream aoStack_2b0 [120];
  Debug aDStack_238 [32];
  ostream aoStack_218 [120];
  Debug aDStack_1a0 [32];
  ostream aoStack_180 [120];
  Debug aDStack_108 [32];
  ostream aoStack_e8 [232];
  
  uVar7 = ZEXT48(&stack0x00000000);
  puVar20 = &informationManager;
  iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(*(int *)(this + 4) + iVar11) == '\0') {
    iVar11 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar11 != 0) {
      piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar12 + 0xc))();
    }
    pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar14);
    iVar11 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar11 != 0) {
      piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
  }
  else {
    cVar29 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar29 != '\0') &&
       (iVar11 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar11 + 0x10) == *(int *)(this + 8))) {
      piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      iVar11 = (**(code **)(*piVar12 + 0x10))();
      if (iVar11 == 0xe) {
        piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar11 = (**(code **)(*piVar12 + 0x1c))();
        if (iVar11 == 0) {
          iVar11 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
          iVar11 = *(int *)(iVar11 + 0x18);
          iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          if (iVar11 == *(int *)(*(int *)(this + 0xc) + iVar13 * 4)) {
            _pBVar38 = (BAPIWFire *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
            return (undefined8)_pBVar38;
          }
        }
      }
    }
    iVar11 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar11 != 0) {
      piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar12 + 0xc))();
    }
    iVar11 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar11 != 0) {
      piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 8))();
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0);
    }
    pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar14);
    uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar8 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*(int *)*puVar20 + (int)(((uVar8 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar8 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar8 = 0;
    }
    else {
      uVar8 = (ulonglong)*puVar3;
    }
    iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar28 = *(uint *)(*(int *)(this + 0xc) + iVar11 * 4);
    if (((uVar28 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*(int *)*puVar20 + ((uVar28 & 0xffff) - 1) * 8),
       uVar28 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
      uVar34 = 0;
    }
    else {
      uVar34 = (ulonglong)*puVar3;
    }
    if (uVar8 != 0) {
      piVar12 = (int *)uVar8;
      if ((((piVar12[4] & 8U) != 0) && ((piVar12[4] & 4U) != 0)) && (uVar34 != 0)) {
        if (uVar8 == 0xffffffffffffffdc) {
          uVar33 = 0;
          iVar11 = 0;
          iVar13 = 0;
        }
        else {
          uVar33 = (ulonglong)(uint)piVar12[0xd];
          iVar11 = piVar12[0xb];
          iVar13 = piVar12[0xe];
        }
        piVar35 = (int *)uVar34;
        pfVar15 = (float *)(**(code **)(*piVar35 + 0x1c))(uVar34);
        pfVar16 = (float *)(**(code **)(*piVar12 + 0x1c))(uVar8);
        local_1c08 = pfVar15[1] - pfVar16[1];
        local_1c0c = *pfVar15 - *pfVar16;
        local_1c04 = pfVar15[2] - pfVar16[2];
        dVar36 = (double)_sqrt((double)(local_1c04 * local_1c04 +
                                       local_1c0c * local_1c0c + local_1c08 * local_1c08));
        _paVar43 = (ai *)(double)(float)dVar36;
        if (uVar34 == 0xffffffffffffffdc) {
          piVar17 = (int *)0x0;
        }
        else {
          piVar17 = (int *)piVar35[9];
        }
        pBVar18 = (BAPCondition *)(**(code **)(*piVar17 + 0x40))();
        iVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        iVar21 = *(int *)(this + 0x10);
        uVar9 = (**(code **)(*(int *)uVar33 + 0x20))(uVar33);
        uVar9 = choseWeapon(_paVar43,uVar9,*(undefined4 *)(iVar21 + iVar19 * 4));
        if ((int)uVar9 != -1) {
          local_1c50 = (Weapon *)(**(code **)(*(int *)uVar33 + 0x1c))(uVar33,uVar9);
          this_00 = (BAPCombinerSerial *)
                    MemoryPool::allocate((MemoryPool *)&BAPCombinerSerial::s_pool,0x28);
          if (this_00 == (BAPCombinerSerial *)0x0) {
            std::string::string(asStack_1bf4,"");
            std::string::string(asStack_1be8,"");
            pBVar18 = (BAPCondition *)0x0;
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x1830,4,uVar7 - 0x1bf4,0,uVar7 - 0x1be8);
            std::operator<<(aoStack_1810,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_1830);
            std::string::~string(asStack_1be8);
            std::string::~string(asStack_1bf4);
          }
          else {
            BAPCombinerSerial::BAPCombinerSerial(this_00,*(int *)(this + 8));
          }
          if (*(int *)(*(int *)(local_1c50 + 0xc) + 0x40) == 0x37) {
            _pBVar39 = (BAPAResetControls *)
                       MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
            if (_pBVar39 != (BAPAResetControls *)0x0) {
              pBVar18 = (BAPCondition *)0x1;
              BAPAResetControls::BAPAResetControls(_pBVar39,1,0,1,*(undefined4 *)(this + 8));
            }
            uVar30 = (ulong)_pBVar39;
            if (((ulonglong)_pBVar39 & 0xffffffff) == 0) {
              std::string::string(asStack_1b64,"");
              std::string::string(asStack_1b58,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x14a0,4,uVar7 - 0x1b64,0,uVar7 - 7000);
              std::operator<<(aoStack_1480,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_14a0);
              std::string::~string(asStack_1b58);
              std::string::~string(asStack_1b64);
            }
            (**(code **)(*(int *)this_00 + 0x1c))(this_00);
          }
          else {
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
            pBVar27 = (BAPCombinerParallel *)uVar33;
            if (uVar33 != 0) {
              BAPCombinerParallel::BAPCombinerParallel(pBVar27,*(int *)(this + 8));
            }
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_1bdc,"");
              std::string::string(asStack_1bd0,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1798,4,uVar7 - 0x1bdc,0,uVar7 - 0x1bd0);
              std::operator<<(aoStack_1778,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1798);
              std::string::~string(asStack_1bd0);
              std::string::~string(asStack_1bdc);
            }
            _pBVar39 = (BAPAResetControls *)
                       MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
            if (_pBVar39 != (BAPAResetControls *)0x0) {
              pBVar18 = (BAPCondition *)0x1;
              BAPAResetControls::BAPAResetControls(_pBVar39,1,0,1,*(undefined4 *)(this + 8));
            }
            if (((ulonglong)_pBVar39 & 0xffffffff) == 0) {
              std::string::string(asStack_1bc4,"");
              std::string::string(asStack_1bb8,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1700,4,uVar7 - 0x1bc4,0,uVar7 - 0x1bb8);
              std::operator<<(aoStack_16e0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1700);
              std::string::~string(asStack_1bb8);
              std::string::~string(asStack_1bc4);
            }
            (**(code **)(*(int *)pBVar27 + 0x1c))(uVar33,(undefined8)_pBVar39);
            _pBVar40 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
            if (_pBVar40 != (BAPATrigger *)0x0) {
              uVar1 = *(undefined4 *)(*(int *)(local_1c50 + 0xc) + 0x40);
              puVar20 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar20 != (undefined4 *)0x0) {
                puVar20[1] = 0;
                *puVar20 = &PTR_evaluate_009724e8;
              }
              uVar10 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar10 != 0) {
                ((undefined4 *)uVar10)[1] = 0;
                *(undefined4 *)uVar10 = &PTR_evaluate_00972518;
              }
              uVar2 = *(undefined4 *)(this + 8);
              uVar28 = *(uint *)(*(int *)(local_1c50 + 0xc) + 0x40);
              if (puVar20 == (undefined4 *)0x0) {
                std::string::string(asStack_1bac,"");
                std::string::string(asStack_1ba0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x1668,4,uVar7 - 0x1bac,0,uVar7 - 0x1ba0);
                std::operator<<(aoStack_1648,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1668);
                std::string::~string(asStack_1ba0);
                std::string::~string(asStack_1bac);
              }
              if ((uVar10 & 0xffffffff) == 0) {
                std::string::string(asStack_1b94,"");
                std::string::string(asStack_1b88,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x15d0,4,uVar7 - 0x1b94,0,uVar7 - 0x1b88);
                std::operator<<(aoStack_15b0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_15d0);
                std::string::~string(asStack_1b88);
                std::string::~string(asStack_1b94);
              }
              iVar21 = 1 << (uVar28 & 0x3f);
              BAPATrigger::BAPATrigger(_pBVar40,uVar1,puVar20,uVar10,iVar21 >> 0x1f,iVar21,uVar2);
              pBVar18 = (BAPCondition *)uVar10;
            }
            if (((ulonglong)_pBVar40 & 0xffffffff) == 0) {
              std::string::string(asStack_1b7c,"");
              std::string::string(asStack_1b70,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1538,4,uVar7 - 0x1b7c,0,uVar7 - 0x1b70);
              std::operator<<(aoStack_1518,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1538);
              std::string::~string(asStack_1b70);
              std::string::~string(asStack_1b7c);
            }
            (**(code **)(*(int *)pBVar27 + 0x1c))(uVar33,(undefined8)_pBVar40);
            (**(code **)(*(int *)this_00 + 0x1c))(this_00);
            uVar30 = (ulong)uVar33;
          }
          if (uVar8 == uVar34) {
            pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            pBVar25 = BAPVariable<dice::bf::ai::Weapon*>::operator_new
                                ((BAPVariable<dice::bf::ai::Weapon*> *)0x10,uVar30);
            lVar32 = (longlong)(int)pBVar25;
            if (lVar32 != 0) {
              BAPVariable<dice::bf::ai::Weapon*>::BAPVariable
                        (pBVar25,pBVar14,&local_1c50,(char *)0x0);
              pBVar25 = (BAPVariable<dice::bf::ai::Weapon*> *)lVar32;
            }
            local_1c44 = checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
                                   ((BAPVariable *)pBVar25);
            ppBVar31 = (BotScriptVariable **)&local_1c44;
            std::
            list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
            ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                         *)pBVar14,ppBVar31);
            pBVar5 = local_1c44;
            pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            pBVar26 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,(ulong)ppBVar31);
            lVar32 = (longlong)(int)pBVar26;
            if (lVar32 != 0) {
              BAPVariable<int>::BAPVariable(pBVar26,pBVar14,(int *)&DAT_00943b64,(char *)0x0);
              pBVar26 = (BAPVariable<int> *)lVar32;
            }
            local_1c40[0] = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar26);
            std::
            list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
            ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                         *)pBVar14,(BotScriptVariable **)local_1c40);
            pBVar6 = local_1c40[0];
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectHealth::s_pool,0x10);
            if (uVar8 != 0) {
              iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              BAPConObjectHealth::BAPConObjectHealth
                        ((BAPConObjectHealth *)uVar8,*(uint *)(*(int *)(this + 0xc) + iVar11 * 4),
                         0.95);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_190c,"");
              std::string::string(asStack_1900,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x5c8,4,uVar7 - 0x190c,0,uVar7 - 0x1900);
              std::operator<<(aoStack_5a8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_5c8);
              std::string::~string(asStack_1900);
              std::string::~string(asStack_190c);
            }
            _pBVar41 = (BAPConWeaponMagAmmo *)
                       MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
            if (_pBVar41 != (BAPConWeaponMagAmmo *)0x0) {
              BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar41,pBVar5,pBVar6,0);
            }
            if (((ulonglong)_pBVar41 & 0xffffffff) == 0) {
              std::string::string(asStack_18f4,"");
              std::string::string(asStack_18e8,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x530,4,uVar7 - 0x18f4,0,uVar7 - 0x18e8);
              std::operator<<(aoStack_510,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_530);
              std::string::~string(asStack_18e8);
              std::string::~string(asStack_18f4);
            }
            pBVar22 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (pBVar22 == (BAPConNot *)0x0) {
              std::string::string(asStack_18dc,"");
              std::string::string(asStack_18d0,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x498,4,uVar7 - 0x18dc,0,uVar7 - 0x18d0);
              std::operator<<(aoStack_478,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_498);
              std::string::~string(asStack_18d0);
              std::string::~string(asStack_18dc);
            }
            else {
              BAPConNot::BAPConNot(pBVar22);
            }
            (**(code **)(*(int *)pBVar22 + 0x10))(pBVar22,(undefined8)_pBVar41);
            _pBVar40 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
            if (_pBVar40 != (BAPATrigger *)0x0) {
              uVar1 = *(undefined4 *)(*(int *)(local_1c50 + 0xc) + 0x44);
              puVar20 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar20 != (undefined4 *)0x0) {
                puVar20[1] = 0;
                *puVar20 = &PTR_evaluate_009724e8;
              }
              uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar34 != 0) {
                ((undefined4 *)uVar34)[1] = 0;
                *(undefined4 *)uVar34 = &PTR_evaluate_00972518;
              }
              uVar2 = *(undefined4 *)(this + 8);
              uVar28 = *(uint *)(*(int *)(local_1c50 + 0xc) + 0x44);
              if (puVar20 == (undefined4 *)0x0) {
                std::string::string(asStack_18c4,"");
                std::string::string(asStack_18b8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x400,4,uVar7 - 0x18c4,0,uVar7 - 0x18b8);
                std::operator<<(aoStack_3e0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_400);
                std::string::~string(asStack_18b8);
                std::string::~string(asStack_18c4);
              }
              if ((uVar34 & 0xffffffff) == 0) {
                std::string::string(asStack_18ac,"");
                std::string::string(asStack_18a0,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x368,4,uVar7 - 0x18ac,0,uVar7 - 0x18a0);
                std::operator<<(aoStack_348,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_368);
                std::string::~string(asStack_18a0);
                std::string::~string(asStack_18ac);
              }
              iVar11 = 1 << (uVar28 & 0x3f);
              BAPATrigger::BAPATrigger(_pBVar40,uVar1,puVar20,uVar34,iVar11 >> 0x1f,iVar11,uVar2);
            }
            if (((ulonglong)_pBVar40 & 0xffffffff) == 0) {
              std::string::string(asStack_1894,"");
              std::string::string(asStack_1888,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x2d0,4,uVar7 - 0x1894,0,uVar7 - 0x1888);
              std::operator<<(aoStack_2b0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_2d0);
              std::string::~string(asStack_1888);
              std::string::~string(asStack_1894);
            }
            _pBVar42 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
            if (_pBVar42 != (BAPFlowCIf *)0x0) {
              BAPFlowCIf::BAPFlowCIf
                        (_pBVar42,pBVar22,(undefined8)_pBVar40,0,*(undefined4 *)(this + 8),1);
            }
            if (((ulonglong)_pBVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_187c,"");
              std::string::string(asStack_1870,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x238,4,uVar7 - 0x187c,0,uVar7 - 0x1870);
              std::operator<<(aoStack_218,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_238);
              std::string::~string(asStack_1870);
              std::string::~string(asStack_187c);
            }
            uVar34 = MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
            if (uVar34 != 0) {
              BAPFlowCWhile::BAPFlowCWhile
                        ((BAPFlowCWhile *)uVar34,(BAPCondition *)(BAPConObjectHealth *)uVar8,
                         SUB84(_pBVar42,0),*(int *)(this + 8));
            }
            if ((uVar34 & 0xffffffff) == 0) {
              std::string::string(asStack_1864,"");
              std::string::string(asStack_1858,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1a0,4,uVar7 - 0x1864,0,uVar7 - 0x1858);
              std::operator<<(aoStack_180,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1a0);
              std::string::~string(asStack_1858);
              std::string::~string(asStack_1864);
            }
            (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar34);
            uVar8 = 0;
          }
          else {
            dVar36 = (double)(*(float *)(*(int *)(local_1c50 + 0xc) + 0x1c) * 0.9);
            if (uVar34 == 0xffffffffffffffdc) {
              piVar12 = (int *)0x0;
            }
            else {
              piVar12 = (int *)piVar35[9];
            }
            dVar37 = (double)(**(code **)(*piVar12 + 0x28))();
            _pBVar45 = (BAPConObjectDistance *)(double)(float)(dVar36 + dVar37);
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConOr::s_pool,0x14);
            if (uVar8 != 0) {
              BAPConOr::BAPConOr((BAPConOr *)uVar8);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1b4c,"");
              std::string::string(asStack_1b40,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1408,4,uVar7 - 0x1b4c,0,uVar7 - 0x1b40);
              std::operator<<(aoStack_13e8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1408);
              std::string::~string(asStack_1b40);
              std::string::~string(asStack_1b4c);
            }
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConObjectExists::s_pool,0xc);
            if (uVar33 != 0) {
              iVar21 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              BAPConObjectExists::BAPConObjectExists
                        ((BAPConObjectExists *)uVar33,*(uint *)(*(int *)(this + 0xc) + iVar21 * 4));
            }
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_1b34,"");
              std::string::string(asStack_1b28,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1370,4,uVar7 - 0x1b34,0,uVar7 - 0x1b28);
              std::operator<<(aoStack_1350,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1370);
              std::string::~string(asStack_1b28);
              std::string::~string(asStack_1b34);
            }
            pBVar22 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (pBVar22 == (BAPConNot *)0x0) {
              std::string::string(asStack_1b1c,"");
              std::string::string(asStack_1b10,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x12d8,4,uVar7 - 0x1b1c,0,uVar7 - 0x1b10);
              std::operator<<(aoStack_12b8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_12d8);
              std::string::~string(asStack_1b10);
              std::string::~string(asStack_1b1c);
            }
            else {
              BAPConNot::BAPConNot(pBVar22);
            }
            (**(code **)(*(int *)pBVar22 + 0x10))(pBVar22,uVar33);
            (**(code **)(*(int *)uVar8 + 0x10))(uVar8,pBVar22);
            uVar33 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
            if (uVar33 != 0) {
              iVar21 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              pBVar18 = (BAPCondition *)0x0;
              BAPConObjectDistance::BAPConObjectDistance
                        (_pBVar45,uVar33,*(undefined4 *)(*(int *)(this + 0xc) + iVar21 * 4));
            }
            if ((uVar33 & 0xffffffff) == 0) {
              std::string::string(asStack_1b04,"");
              std::string::string(asStack_1af8,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x1240,4,uVar7 - 0x1b04,0,uVar7 - 0x1af8);
              std::operator<<(aoStack_1220,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_1240);
              std::string::~string(asStack_1af8);
              std::string::~string(asStack_1b04);
            }
            (**(code **)(*(int *)uVar8 + 0x10))(uVar8,uVar33);
            if (uVar34 == 0xffffffffffffffdc) {
              iVar21 = 0;
            }
            else {
              iVar21 = piVar35[0xc];
            }
            piVar12 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
            iVar19 = (**(code **)(*piVar12 + 0x98))(piVar12,3);
            if (*(char *)(*(int *)(iVar19 + 8) + 0x15) == '\0') {
              uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToObjectFinding::s_pool,0xbc);
              if (uVar8 != 0) {
                piVar12 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
                iVar19 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
                piVar12 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
                dVar37 = (double)*(float *)(*(int *)(iVar19 + 0x14) + 8);
                iVar11 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
                piVar12 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
                dVar36 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 8);
                iVar11 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
                (**(code **)(**(int **)(iVar11 + 8) + 0x18))();
                uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConObjectMoved::s_pool,0x1c);
                if (uVar34 != 0) {
                  iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                  BAPConObjectMoved::BAPConObjectMoved
                            ((BAPConObjectMoved *)uVar34,
                             *(uint *)(*(int *)(this + 0xc) + iVar11 * 4),
                             (float)((double)_pBVar45 * 0.5));
                }
                if ((uVar34 & 0xffffffff) == 0) {
                  std::string::string(asStack_1aec,"");
                  std::string::string(asStack_1ae0,"");
                  pBVar18 = (BAPCondition *)0x0;
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar7 - 0x11a8,4,uVar7 - 0x1aec,0,uVar7 - 0x1ae0);
                  std::operator<<(aoStack_1188,"AI::Allocation failed");
                  ref2::Debug::~Debug(aDStack_11a8);
                  std::string::~string(asStack_1ae0);
                  std::string::~string(asStack_1aec);
                }
                iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
                BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                          ((BAPAMoveToObjectFinding *)_pBVar45,dVar37,dVar36,0,uVar8,param_1,
                           *(undefined4 *)(*(int *)(this + 0xc) + iVar11 * 4));
              }
              if ((uVar8 & 0xffffffff) == 0) {
                std::string::string(asStack_1ad4,"");
                std::string::string(asStack_1ac8,"");
                pBVar18 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x1110,4,uVar7 - 0x1ad4,0,uVar7 - 0x1ac8);
                std::operator<<(aoStack_10f0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1110);
                std::string::~string(asStack_1ac8);
                std::string::~string(asStack_1ad4);
              }
            }
            else {
              local_1c38 = 0.0;
              local_1c34 = 0.0;
              local_1c30 = 0;
              local_1c28 = 0.0;
              local_1c24 = 0.0;
              local_1c20 = 0.0;
              local_1c1c = 0.0;
              pPVar23 = (Pos3 *)(**(code **)(*piVar35 + 0x1c))(uVar34);
              puVar24 = (undefined8 *)ref2::pos3ToPos2XZ(pPVar23,(Pos2 *)&local_1c38);
              local_1c30 = *puVar24;
              iVar19 = (**(code **)(*piVar35 + 0x28))(uVar34);
              local_1c00 = *(undefined4 *)(iVar19 + 0x20);
              local_1bfc = *(undefined4 *)(iVar19 + 0x24);
              local_1bf8 = *(undefined4 *)(iVar19 + 0x28);
              ref2::vec3ToVec2XZ((Vec3 *)&local_1c00,(Vec2 *)&local_1c20);
              local_1c20 = -local_1c20;
              local_1c1c = -local_1c1c;
              dVar36 = (double)*(float *)(*(int *)(local_1c50 + 0xc) + 0x1c);
              if (uVar34 == 0xffffffffffffffdc) {
                piVar12 = (int *)0x0;
              }
              else {
                piVar12 = (int *)piVar35[9];
              }
              dVar37 = (double)(**(code **)(*piVar12 + 0x28))();
              fVar4 = (float)(dVar36 + dVar37) - 1.0;
              local_1c20 = local_1c20 * fVar4;
              local_1c1c = local_1c1c * fVar4;
              local_1c30 = CONCAT44(local_1c30._0_4_ + local_1c20,local_1c30._4_4_ + local_1c1c);
              piVar12 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
              iVar19 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
              lVar32 = uVar7 - 0x1c30;
              (**(code **)(*IAIPathfinding::instance + 0x54))
                        (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar19 + 0x14) + 4),
                         uVar7 - 0x1c38,lVar32,uVar7 - 0x1c28);
              pBVar18 = (BAPCondition *)lVar32;
              local_1c18 = local_1c28;
              local_1c14 = 0.0;
              local_1c10 = local_1c24;
              uVar8 = MemoryPool::allocate((MemoryPool *)&BAPAMoveToFinding::s_pool,0xa4);
              if (uVar8 != 0) {
                piVar12 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
                iVar19 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
                piVar12 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
                _pBVar44 = (BAPAMoveToFinding *)(double)*(float *)(*(int *)(iVar19 + 0x14) + 8);
                iVar11 = (**(code **)(*piVar12 + 0x98))(piVar12,2);
                piVar12 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
                dVar36 = (double)*(float *)(*(int *)(iVar11 + 0x14) + 8);
                iVar11 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
                (**(code **)(**(int **)(iVar11 + 8) + 0x18))();
                BAPAMoveToFinding::BAPAMoveToFinding(_pBVar44,dVar36,0,uVar8,param_1,uVar7 - 0x1c18)
                ;
              }
              if ((uVar8 & 0xffffffff) == 0) {
                std::string::string(asStack_1abc,"");
                std::string::string(asStack_1ab0,"");
                pBVar18 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x1078,4,uVar7 - 0x1abc,0,uVar7 - 0x1ab0);
                std::operator<<(aoStack_1058,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_1078);
                std::string::~string(asStack_1ab0);
                std::string::~string(asStack_1abc);
              }
            }
            (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar8);
            _pBVar39 = (BAPAResetControls *)
                       MemoryPool::allocate((MemoryPool *)&BAPAResetControls::s_pool,0x1c);
            if (_pBVar39 != (BAPAResetControls *)0x0) {
              pBVar18 = (BAPCondition *)0x1;
              BAPAResetControls::BAPAResetControls(_pBVar39,1,1,1,*(undefined4 *)(this + 8));
            }
            uVar30 = (ulong)_pBVar39;
            if (((ulonglong)_pBVar39 & 0xffffffff) == 0) {
              std::string::string(asStack_1aa4,"");
              std::string::string(asStack_1a98,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xfe0,4,uVar7 - 0x1aa4,0,uVar7 - 0x1a98);
              std::operator<<(aoStack_fc0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_fe0);
              std::string::~string(asStack_1a98);
              std::string::~string(asStack_1aa4);
            }
            (**(code **)(*(int *)this_00 + 0x1c))(this_00);
            pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            pBVar25 = BAPVariable<dice::bf::ai::Weapon*>::operator_new
                                ((BAPVariable<dice::bf::ai::Weapon*> *)0x10,uVar30);
            lVar32 = (longlong)(int)pBVar25;
            if (lVar32 != 0) {
              pBVar18 = (BAPCondition *)0x0;
              BAPVariable<dice::bf::ai::Weapon*>::BAPVariable
                        (pBVar25,pBVar14,&local_1c50,(char *)0x0);
              pBVar25 = (BAPVariable<dice::bf::ai::Weapon*> *)lVar32;
            }
            local_1c4c = checkPointer<dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>>
                                   ((BAPVariable *)pBVar25);
            ppBVar31 = (BotScriptVariable **)&local_1c4c;
            std::
            list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
            ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                         *)pBVar14,ppBVar31);
            pBVar5 = local_1c4c;
            pBVar14 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
            pBVar26 = BAPVariable<int>::operator_new((BAPVariable<int> *)0x10,(ulong)ppBVar31);
            lVar32 = (longlong)(int)pBVar26;
            if (lVar32 != 0) {
              pBVar18 = (BAPCondition *)0x0;
              BAPVariable<int>::BAPVariable(pBVar26,pBVar14,(int *)&DAT_00943b60,(char *)0x0);
              pBVar26 = (BAPVariable<int> *)lVar32;
            }
            local_1c48 = checkPointer<dice::bf::ai::BAPVariable<int>>((BAPVariable *)pBVar26);
            std::
            list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
            ::push_back((list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
                         *)pBVar14,(BotScriptVariable **)&local_1c48);
            pBVar6 = local_1c48;
            this_01 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)&BAPConAnd::s_pool,0x14);
            if (this_01 == (BAPConAnd *)0x0) {
              std::string::string(asStack_1a8c,"");
              std::string::string(asStack_1a80,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xf48,4,uVar7 - 0x1a8c,0,uVar7 - 0x1a80);
              std::operator<<(aoStack_f28,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_f48);
              std::string::~string(asStack_1a80);
              std::string::~string(asStack_1a8c);
            }
            else {
              BAPConAnd::BAPConAnd(this_01);
            }
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectExists::s_pool,0xc);
            if (uVar8 != 0) {
              iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              BAPConObjectExists::BAPConObjectExists
                        ((BAPConObjectExists *)uVar8,*(uint *)(*(int *)(this + 0xc) + iVar11 * 4));
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1a74,"");
              std::string::string(asStack_1a68,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xeb0,4,uVar7 - 0x1a74,0,uVar7 - 0x1a68);
              std::operator<<(aoStack_e90,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_eb0);
              std::string::~string(asStack_1a68);
              std::string::~string(asStack_1a74);
            }
            (**(code **)(*(int *)this_01 + 0x10))(this_01,uVar8);
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectHealth::s_pool,0x10);
            if (uVar8 != 0) {
              iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              BAPConObjectHealth::BAPConObjectHealth
                        ((BAPConObjectHealth *)uVar8,*(uint *)(*(int *)(this + 0xc) + iVar11 * 4),
                         0.95);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1a5c,"");
              std::string::string(asStack_1a50,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xe18,4,uVar7 - 0x1a5c,0,uVar7 - 0x1a50);
              std::operator<<(aoStack_df8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_e18);
              std::string::~string(asStack_1a50);
              std::string::~string(asStack_1a5c);
            }
            (**(code **)(*(int *)this_01 + 0x10))(this_01,uVar8);
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConObjectDistance::s_pool,0x18);
            if (uVar8 != 0) {
              iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              pBVar18 = (BAPCondition *)0x0;
              BAPConObjectDistance::BAPConObjectDistance
                        (_pBVar45,uVar8,*(undefined4 *)(*(int *)(this + 0xc) + iVar11 * 4));
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1a44,"");
              std::string::string(asStack_1a38,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xd80,4,uVar7 - 0x1a44,0,uVar7 - 0x1a38);
              std::operator<<(aoStack_d60,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_d80);
              std::string::~string(asStack_1a38);
              std::string::~string(asStack_1a44);
            }
            (**(code **)(*(int *)this_01 + 0x10))(this_01,uVar8);
            _pBVar41 = (BAPConWeaponMagAmmo *)
                       MemoryPool::allocate((MemoryPool *)&BAPConWeaponMagAmmo::s_pool,0x14);
            if (_pBVar41 != (BAPConWeaponMagAmmo *)0x0) {
              pBVar18 = (BAPCondition *)0x0;
              BAPConWeaponMagAmmo::BAPConWeaponMagAmmo(_pBVar41,pBVar5,pBVar6);
            }
            if (((ulonglong)_pBVar41 & 0xffffffff) == 0) {
              std::string::string(asStack_1a2c,"");
              std::string::string(asStack_1a20,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xce8,4,uVar7 - 0x1a2c,0,uVar7 - 0x1a20);
              std::operator<<(aoStack_cc8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_ce8);
              std::string::~string(asStack_1a20);
              std::string::~string(asStack_1a2c);
            }
            pBVar22 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)&BAPConNot::s_pool,0x14);
            if (pBVar22 == (BAPConNot *)0x0) {
              std::string::string(asStack_1a14,"");
              std::string::string(asStack_1a08,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xc50,4,uVar7 - 0x1a14,0,uVar7 - 0x1a08);
              std::operator<<(aoStack_c30,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_c50);
              std::string::~string(asStack_1a08);
              std::string::~string(asStack_1a14);
            }
            else {
              BAPConNot::BAPConNot(pBVar22);
            }
            (**(code **)(*(int *)pBVar22 + 0x10))(pBVar22,(undefined8)_pBVar41);
            pBVar27 = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)&BAPCombinerParallel::s_pool,0x34);
            if (pBVar27 == (BAPCombinerParallel *)0x0) {
              std::string::string(asStack_19fc,"");
              std::string::string(asStack_19f0,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 3000,4,uVar7 - 0x19fc,0,uVar7 - 0x19f0);
              std::operator<<(aoStack_b98,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_bb8);
              std::string::~string(asStack_19f0);
              std::string::~string(asStack_19fc);
            }
            else {
              BAPCombinerParallel::BAPCombinerParallel(pBVar27,*(int *)(this + 8));
            }
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
            if (uVar8 != 0) {
              uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar34 != 0) {
                ((undefined4 *)uVar34)[1] = 0;
                *(undefined4 *)uVar34 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
              iVar11 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar11 = (**(code **)(**(int **)(iVar11 + 8) + 0x20))();
              if ((uVar34 & 0xffffffff) == 0) {
                std::string::string(asStack_19e4,"");
                std::string::string(asStack_19d8,"");
                pBVar18 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0xb20,4,uVar7 - 0x19e4,0,uVar7 - 0x19d8);
                std::operator<<(aoStack_b00,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_b20);
                std::string::~string(asStack_19d8);
                std::string::~string(asStack_19e4);
              }
              iVar19 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              BAPALookAtObject::BAPALookAtObject
                        ((BAPALookAtObject *)uVar8,param_1,
                         *(uint *)(*(int *)(this + 0xc) + iVar19 * 4),0.08726646,pBVar18,uVar34,
                         iVar11 >> 0x1f);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_19cc,"");
              std::string::string(asStack_19c0,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0xa88,4,uVar7 - 0x19cc,0,uVar7 - 0x19c0);
              std::operator<<(aoStack_a68,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_a88);
              std::string::~string(asStack_19c0);
              std::string::~string(asStack_19cc);
            }
            (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,uVar8);
            _pBVar40 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)&BAPATrigger::s_pool,0x24);
            if (_pBVar40 != (BAPATrigger *)0x0) {
              uVar1 = *(undefined4 *)(*(int *)(local_1c50 + 0xc) + 0x44);
              puVar20 = (undefined4 *)MemoryPool::allocate((MemoryPool *)&BAPConTrue::s_pool,8);
              if (puVar20 != (undefined4 *)0x0) {
                puVar20[1] = 0;
                *puVar20 = &PTR_evaluate_009724e8;
              }
              uVar8 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar8 != 0) {
                ((undefined4 *)uVar8)[1] = 0;
                *(undefined4 *)uVar8 = &PTR_evaluate_00972518;
              }
              uVar2 = *(undefined4 *)(this + 8);
              uVar28 = *(uint *)(*(int *)(local_1c50 + 0xc) + 0x44);
              if (puVar20 == (undefined4 *)0x0) {
                std::string::string(asStack_19b4,"");
                std::string::string(asStack_19a8,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x9f0,4,uVar7 - 0x19b4,0,uVar7 - 0x19a8);
                std::operator<<(aoStack_9d0,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_9f0);
                std::string::~string(asStack_19a8);
                std::string::~string(asStack_19b4);
              }
              if ((uVar8 & 0xffffffff) == 0) {
                std::string::string(asStack_199c,"");
                std::string::string(asStack_1990,"");
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x958,4,uVar7 - 0x199c,0,uVar7 - 0x1990);
                std::operator<<(aoStack_938,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_958);
                std::string::~string(asStack_1990);
                std::string::~string(asStack_199c);
              }
              iVar11 = 1 << (uVar28 & 0x3f);
              BAPATrigger::BAPATrigger(_pBVar40,uVar1,puVar20,uVar8,iVar11 >> 0x1f,iVar11,uVar2);
              pBVar18 = (BAPCondition *)uVar8;
            }
            if (((ulonglong)_pBVar40 & 0xffffffff) == 0) {
              std::string::string(asStack_1984,"");
              std::string::string(asStack_1978,"");
              pBVar18 = (BAPCondition *)0x0;
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x8c0,4,uVar7 - 0x1984,0,uVar7 - 0x1978);
              std::operator<<(aoStack_8a0,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_8c0);
              std::string::~string(asStack_1978);
              std::string::~string(asStack_1984);
            }
            (**(code **)(*(int *)pBVar27 + 0x1c))(pBVar27,(undefined8)_pBVar40);
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPALookAtObject::s_pool,0x38);
            if (uVar8 != 0) {
              uVar34 = MemoryPool::allocate((MemoryPool *)&BAPConFalse::s_pool,8);
              if (uVar34 != 0) {
                ((undefined4 *)uVar34)[1] = 0;
                *(undefined4 *)uVar34 = &PTR_evaluate_00972518;
              }
              piVar12 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
              iVar11 = (**(code **)(*piVar12 + 0x98))(piVar12,5);
              iVar11 = (**(code **)(**(int **)(iVar11 + 8) + 0x20))();
              if ((uVar34 & 0xffffffff) == 0) {
                std::string::string(asStack_196c,"");
                std::string::string(asStack_1960,"");
                pBVar18 = (BAPCondition *)0x0;
                __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                          (uVar7 - 0x828,4,uVar7 - 0x196c,0,uVar7 - 0x1960);
                std::operator<<(aoStack_808,"AI::Allocation failed");
                ref2::Debug::~Debug(aDStack_828);
                std::string::~string(asStack_1960);
                std::string::~string(asStack_196c);
              }
              iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              BAPALookAtObject::BAPALookAtObject
                        ((BAPALookAtObject *)uVar8,param_1,
                         *(uint *)(*(int *)(this + 0xc) + iVar13 * 4),0.08726646,pBVar18,uVar34,
                         iVar11 >> 0x1f);
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1954,"");
              std::string::string(asStack_1948,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x790,4,uVar7 - 0x1954,0,uVar7 - 0x1948);
              std::operator<<(aoStack_770,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_790);
              std::string::~string(asStack_1948);
              std::string::~string(asStack_1954);
            }
            _pBVar42 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)&BAPFlowCIf::s_pool,0x28);
            if (_pBVar42 != (BAPFlowCIf *)0x0) {
              BAPFlowCIf::BAPFlowCIf(_pBVar42,pBVar22,pBVar27,uVar8,*(undefined4 *)(this + 8),1);
            }
            if (((ulonglong)_pBVar42 & 0xffffffff) == 0) {
              std::string::string(asStack_193c,"");
              std::string::string(asStack_1930,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x6f8,4,uVar7 - 0x193c,0,uVar7 - 0x1930);
              std::operator<<(aoStack_6d8,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_6f8);
              std::string::~string(asStack_1930);
              std::string::~string(asStack_193c);
            }
            uVar8 = MemoryPool::allocate((MemoryPool *)&BAPFlowCWhile::s_pool,0x20);
            if (uVar8 != 0) {
              BAPFlowCWhile::BAPFlowCWhile
                        ((BAPFlowCWhile *)uVar8,(BAPCondition *)this_01,SUB84(_pBVar42,0),
                         *(int *)(this + 8));
            }
            if ((uVar8 & 0xffffffff) == 0) {
              std::string::string(asStack_1924,"");
              std::string::string(asStack_1918,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (uVar7 - 0x660,4,uVar7 - 0x1924,0,uVar7 - 0x1918);
              std::operator<<(aoStack_640,"AI::Allocation failed");
              ref2::Debug::~Debug(aDStack_660);
              std::string::~string(asStack_1918);
              std::string::~string(asStack_1924);
            }
            (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar8);
            if (iVar21 == 0) {
              uVar8 = 0;
            }
            else {
              piVar12 = *(int **)(*(int *)(iVar21 + 4) + 0x20);
              this_02 = (AIObjectUnit *)(**(code **)(*piVar12 + 0x98))(piVar12,3);
              uVar28 = AIObjectUnit::isOccupied(this_02);
              uVar8 = (ulonglong)(LZCOUNT(uVar28 & 0xff) << 0x20) >> 0x25;
            }
          }
          _pBVar38 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)&BAPIWFire::s_pool,0x2c);
          if (_pBVar38 != (BAPIWFire *)0x0) {
            iVar11 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            BAPIWFire::BAPIWFire
                      (_pBVar38,*(undefined4 *)(*(int *)(this + 0xc) + iVar11 * 4),uVar8,0,uVar9,
                       0xffffffffffffffff,this_00,*(undefined4 *)(this + 8));
          }
          if (((ulonglong)_pBVar38 & 0xffffffff) == 0) {
            std::string::string(asStack_184c,"");
            std::string::string(asStack_1840,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar7 - 0x108,4,uVar7 - 0x184c,0,uVar7 - 0x1840);
            std::operator<<(aoStack_e8,"AI::Allocation failed");
            ref2::Debug::~Debug(aDStack_108);
            std::string::~string(asStack_1840);
            std::string::~string(asStack_184c);
          }
          *(BBPMedicAssist **)((int)_pBVar38 + 4) = this;
          BotMain::resetAllControls((BotMain *)param_1,1,1,1);
          return (undefined8)_pBVar38;
        }
        (**(code **)(*(int *)piVar12[8] + 0x30))();
        return (undefined8)(BAPIWFire *)0x0;
      }
    }
  }
  return (undefined8)(BAPIWFire *)0x0;
}


