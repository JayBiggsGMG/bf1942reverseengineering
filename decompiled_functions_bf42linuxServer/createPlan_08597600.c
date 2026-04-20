// Original: createPlan
// Cleaned: createPlan
// Address: 0x08597600


/* dice::bf::ai::BBPChangeTeleport::createPlan(dice::bf::ai::Bot*) */

BAPIWChange * __thiscall
dice::bf::ai::BBPChangeTeleport::createPlan(BBPChangeTeleport *this,Bot *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  BAPIWChange *this_00;
  uint uVar7;
  uint uVar8;
  BAPContext *pBVar9;
  BAPCombinerParallel *pBVar10;
  BAPICChangeVehicle *pBVar11;
  BAPATrigger *pBVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  BAPFlowCWait *this_01;
  BAPConTime *this_02;
  byte bVar17;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar18;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  uint uVar19;
  undefined4 extraout_EDX;
  Debug *pDVar20;
  string *this_03;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  allocator *paVar24;
  undefined4 uVar25;
  Debug *pDVar26;
  int local_164;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar6 + *(int *)(this + 4)) == '\0') {
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar16 + 0xc))(piVar16);
    }
    pBVar9 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar9);
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar22 = 0;
      if (piVar16 != (int *)0x0) {
        uVar22 = (**(code **)(*piVar16 + 8))(piVar16);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar22,uVar22);
    }
    this_00 = (BAPIWChange *)0x0;
  }
  else {
    bVar2 = false;
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if ((iVar6 == 0) ||
       (iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar6 + 0x10) != *(int *)(this + 8))) {
      bVar2 = true;
    }
    bVar3 = false;
    if ((bVar2) ||
       (iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar6 + 0x18) != *(int *)(*(int *)(this + 0xc) + iVar5 * 4))) {
      bVar3 = true;
    }
    piVar16 = informationManager;
    if (bVar3) {
      uVar7 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      piVar4 = informationManager;
      if (((uVar7 & 0xffff) == 0) ||
         (iVar5 = *piVar16 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar7 >> 0x10))
      {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar5 + -8);
      }
      iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar7 = *(uint *)(*(int *)(this + 0xc) + iVar6 * 4);
      uVar8 = uVar7 & 0xffff;
      if ((uVar8 == 0) ||
         (iVar6 = *piVar4 + uVar8 * 8, (uint)*(ushort *)(iVar6 + -2) != uVar7 >> 0x10)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + -8);
      }
      local_164 = 0;
      if (iVar6 != -0x24) {
        local_164 = *(int *)(iVar6 + 0x30);
      }
      iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
      if (iVar6 != 0) {
        piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
        (**(code **)(*piVar16 + 0xc))(piVar16);
      }
      iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar6 != 0) {
        piVar16 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 8))(piVar16);
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0,piVar4,piVar4);
      }
      pBVar9 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      BAPContext::clear(pBVar9);
      this_00 = (BAPIWChange *)0x0;
      if (iVar5 != 0) {
        iVar5 = *(int *)param_1;
        iVar6 = (**(code **)(iVar5 + 0xe0))(param_1);
        (**(code **)(iVar5 + 0x194))(param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar6 * 4));
        iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        piVar16 = IAIMain::instance;
        if (*(char *)(iVar5 + *(int *)(this + 0x10)) == '\0') {
          iVar5 = *IAIMain::instance;
          uVar22 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
          piVar16 = (int *)(**(code **)(iVar5 + 0x30))(piVar16,uVar22);
          iVar5 = *piVar16;
          uVar22 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
          (**(code **)(iVar5 + 0x60))(piVar16,uVar22);
          pBVar10 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
          BAPCombinerParallel::BAPCombinerParallel(pBVar10,*(int *)(this + 8));
          pDVar20 = (Debug *)pBVar10;
          if (pBVar10 == (BAPCombinerParallel *)0x0) {
            uVar22 = extraout_ECX_04;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            pDVar20 = local_10c;
            ref2::Debug::Debug(pDVar20,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar20);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
          uVar22 = 0x18;
          pDVar26 = pDVar20;
          pBVar11 = (BAPICChangeVehicle *)
                    MemoryPool::allocate((MemoryPool *)BAPICChangeVehicle::s_pool,0x18);
          iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar22,pDVar20,pDVar26);
          uVar22 = BAPICChangeVehicle::BAPICChangeVehicle
                             (pBVar11,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4));
          if (pBVar11 == (BAPICChangeVehicle *)0x0) {
            uVar22 = extraout_ECX_05;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            uVar22 = std::string::~string(local_15c);
          }
          (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar11,uVar22,uVar22);
          this_01 = (BAPFlowCWait *)MemoryPool::allocate((MemoryPool *)BAPFlowCWait::s_pool,0x18);
          iVar5 = *(int *)(this + 8);
          this_02 = (BAPConTime *)MemoryPool::allocate((MemoryPool *)BAPConTime::s_pool,0x14);
          BAPConTime::BAPConTime(this_02,2.0,false,false);
          if (this_02 == (BAPConTime *)0x0) {
            uVar22 = extraout_ECX_06;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
          BAPFlowCWait::BAPFlowCWait(this_01,(BAPCondition *)this_02,iVar5);
          pDVar20 = (Debug *)this_01;
          if (this_01 == (BAPFlowCWait *)0x0) {
            uVar22 = extraout_ECX_07;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            pDVar20 = local_10c;
            ref2::Debug::Debug(pDVar20,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar20);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
          (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,this_01,pDVar20,pDVar20);
          this_00 = (BAPIWChange *)MemoryPool::allocate((MemoryPool *)BAPIWChange::s_pool,0x1c);
          iVar5 = *(int *)(this + 8);
          iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar20);
          BAPIWChange::BAPIWChange
                    (this_00,*(uint *)(*(int *)(this + 0xc) + iVar6 * 4),(BAPStatement *)pBVar10,
                     iVar5);
          if (this_00 == (BAPIWChange *)0x0) {
            uVar22 = extraout_ECX_08;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
        }
        else {
          pBVar10 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
          BAPCombinerParallel::BAPCombinerParallel(pBVar10,*(int *)(this + 8));
          pDVar20 = (Debug *)pBVar10;
          if (pBVar10 == (BAPCombinerParallel *)0x0) {
            uVar22 = extraout_ECX;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            pDVar20 = local_10c;
            ref2::Debug::Debug(pDVar20,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar20);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
          uVar22 = 0x18;
          pDVar26 = pDVar20;
          pBVar11 = (BAPICChangeVehicle *)
                    MemoryPool::allocate((MemoryPool *)BAPICChangeVehicle::s_pool,0x18);
          iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,uVar22,pDVar20,pDVar26);
          BAPICChangeVehicle::BAPICChangeVehicle
                    (pBVar11,*(uint *)(*(int *)(this + 0xc) + iVar5 * 4));
          pDVar20 = (Debug *)pBVar11;
          if (pBVar11 == (BAPICChangeVehicle *)0x0) {
            uVar22 = extraout_ECX_00;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            pDVar20 = local_10c;
            ref2::Debug::Debug(pDVar20,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar20);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
          (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar11,pDVar20,pDVar20);
          pBVar12 = (BAPATrigger *)MemoryPool::allocate((MemoryPool *)BAPATrigger::s_pool,0x24);
          uVar22 = *(undefined4 *)(this + 8);
          piVar16 = *(int **)(*(int *)(local_164 + 4) + 0x20);
          iVar5 = (**(code **)(*piVar16 + 0x98))(piVar16,3);
          uVar7 = *(uint *)(*(int *)(iVar5 + 8) + 0x18);
          bVar17 = (byte)uVar7;
          bVar1 = bVar17 & 0x1f;
          uVar13 = 1 << (bVar17 & 0x1f);
          uVar8 = uVar13;
          uVar19 = 0 << bVar1 | 1U >> 0x20 - bVar1;
          if ((uVar7 & 0x20) != 0) {
            uVar8 = 0;
            uVar19 = uVar13;
          }
          puVar14 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          puVar14[1] = 0;
          *puVar14 = &PTR_evaluate_0870abc8;
          if (puVar14 == (undefined4 *)0x0) {
            puVar18 = puVar14;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar23,paVar24,puVar18);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
          uVar21 = MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
          uVar25 = (undefined4)((ulonglong)uVar21 >> 0x20);
          puVar15 = (undefined4 *)uVar21;
          puVar15[1] = 0;
          *puVar15 = &PTR_evaluate_0870abe0;
          puVar18 = puVar15;
          if (puVar15 == (undefined4 *)0x0) {
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar25);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
            puVar18 = extraout_ECX_03;
          }
          piVar16 = *(int **)(*(int *)(local_164 + 4) + 0x20);
          iVar5 = (**(code **)(*piVar16 + 0x98))(piVar16,3,puVar18,puVar18);
          BAPATrigger::BAPATrigger
                    (pBVar12,*(undefined4 *)(*(int *)(iVar5 + 8) + 0x18),puVar15,puVar14,uVar8,
                     uVar19,uVar22);
          this_03 = (string *)pBVar12;
          if (pBVar12 == (BAPATrigger *)0x0) {
            this_03 = local_15c;
            uVar22 = extraout_ECX_01;
            std::string::string(this_03,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,this_03,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(this_03);
          }
          (**(code **)(*(int *)pBVar10 + 0x1c))(pBVar10,pBVar12,this_03,this_03);
          this_00 = (BAPIWChange *)MemoryPool::allocate((MemoryPool *)BAPIWChange::s_pool,0x1c);
          iVar5 = *(int *)(this + 8);
          iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,extraout_ECX_02);
          BAPIWChange::BAPIWChange
                    (this_00,*(uint *)(*(int *)(this + 0xc) + iVar6 * 4),(BAPStatement *)pBVar10,
                     iVar5);
          if (this_00 == (BAPIWChange *)0x0) {
            uVar22 = extraout_EDX;
            std::string::string(local_15c,"",local_14c);
            paVar24 = local_12c;
            puVar23 = &DAT_08663f96;
            std::string::string((string *)local_13c,"",paVar24);
            ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar23,paVar24,uVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
            std::string::~string(local_15c);
          }
        }
        *(BBPChangeTeleport **)(this_00 + 4) = this;
      }
    }
    else {
      this_00 = (BAPIWChange *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    }
  }
  return this_00;
}

