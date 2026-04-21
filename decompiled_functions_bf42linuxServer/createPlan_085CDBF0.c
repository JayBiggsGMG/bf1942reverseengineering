// Original: createPlan
// Cleaned: createPlan
// Address: 0x085CDBF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPTakeCover::createPlan(dice::bf::ai::Bot*) */

BAPIWTakeCover * __thiscall dice::bf::ai::BBPTakeCover::createPlan(BBPTakeCover *this,Bot *param_1)

{
  uint uVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  BAPContext *pBVar7;
  uint uVar8;
  BAPIWTakeCover *this_00;
  float *pfVar9;
  BAPCombinerSerial *this_01;
  BAPAResetControls *this_02;
  BAPCombinerParallel *this_03;
  BAPConAnd *this_04;
  undefined4 *puVar10;
  BAPConPosition *this_05;
  BAPAMoveToFinding *this_06;
  int iVar11;
  BAPALookInDir *this_07;
  BAPCondition *pBVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  int iVar16;
  int *piVar17;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  Debug *this_08;
  BAPIWTakeCover *unaff_EDI;
  string *this_09;
  float fVar18;
  undefined1 *puVar19;
  int *piVar20;
  allocator *paVar21;
  Debug *pDVar22;
  undefined4 *puVar23;
  Debug *local_1f8;
  int local_1f4;
  int local_1f0;
  int *local_1ec;
  undefined4 local_1dc;
  undefined4 local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  string local_1bc [16];
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_19c;
  float local_198;
  float local_194;
  int local_18c [4];
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_14c;
  float local_148;
  float local_144;
  int local_13c [4];
  int local_12c [4];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  cVar4 = (**(code **)(*(int *)this + 4))(this,param_1);
  piVar20 = IAIPathfinding::instance;
  if (cVar4 == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar20 + 0xc))(piVar20);
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar15 = 0;
      if (piVar20 != (int *)0x0) {
        uVar15 = (**(code **)(*piVar20 + 8))(piVar20);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar15,uVar15);
    }
    return (BAPIWTakeCover *)0x0;
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar1 = *(uint *)(*(int *)(this + 0xc) + iVar6 * 4);
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  cVar4 = *(char *)(iVar6 + *(int *)(this + 0x1c));
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  puVar10 = (undefined4 *)(*(int *)(this + 0x10) + iVar6 * 0xc);
  local_15c = *puVar10;
  local_158 = puVar10[1];
  local_154 = puVar10[2];
  cVar5 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if ((((cVar5 == '\0') ||
       (unaff_EDI = (BAPIWTakeCover *)(**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(unaff_EDI + 0x10) != *(int *)(this + 8))) ||
      (iVar6 = (**(code **)(*(int *)unaff_EDI + 0x10))(unaff_EDI), iVar6 != 0xe)) ||
     (iVar6 = (**(code **)(*(int *)unaff_EDI + 0x1c))(unaff_EDI), piVar17 = informationManager,
     iVar6 != 6)) goto LAB_085cdcb2;
  if (cVar4 == '\0') {
    if (unaff_EDI[0x28] != (BAPIWTakeCover)0x0) goto LAB_085cdcb2;
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    pfVar9 = (float *)(*(int *)(this + 0x14) + iVar6 * 0xc);
    local_16c = *(float *)(unaff_EDI + 0x18) - *pfVar9;
    local_168 = *(float *)(unaff_EDI + 0x1c) - pfVar9[1];
    local_164 = *(float *)(unaff_EDI + 0x20) - pfVar9[2];
    fVar18 = local_164 * local_164 + local_16c * local_16c + local_168 * local_168;
    fVar2 = _DAT_08674bcc;
  }
  else {
    if (unaff_EDI[0x28] == (BAPIWTakeCover)0x0) goto LAB_085cdcb2;
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar8 = *(uint *)(*(int *)(this + 0x18) + iVar6 * 4);
    uVar14 = uVar8 & 0xffff;
    if ((uVar14 == 0) ||
       (iVar6 = *piVar17 + uVar14 * 8, (uint)*(ushort *)(iVar6 + -2) != uVar8 >> 0x10)) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + -8);
    }
    uVar8 = *(uint *)(unaff_EDI + 0x24) & 0xffff;
    if ((uVar8 == 0) ||
       (iVar16 = *informationManager + uVar8 * 8,
       (uint)*(ushort *)(iVar16 + -2) != *(uint *)(unaff_EDI + 0x24) >> 0x10)) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = *(int **)(iVar16 + -8);
    }
    if (((iVar6 == 0) || (piVar17 == (int *)0x0)) || (*(int *)(iVar6 + 0x20) != piVar17[8]))
    goto LAB_085cdcb2;
    pfVar9 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
    local_16c = *(float *)(unaff_EDI + 0x18) - *pfVar9;
    local_168 = *(float *)(unaff_EDI + 0x1c) - pfVar9[1];
    local_164 = *(float *)(unaff_EDI + 0x20) - pfVar9[2];
    fVar18 = local_164 * local_164 + local_16c * local_16c + local_168 * local_168;
    fVar2 = 1.0;
  }
  local_17c = local_16c;
  local_178 = local_168;
  local_174 = local_164;
  if (fVar18 < fVar2) {
    return unaff_EDI;
  }
LAB_085cdcb2:
  iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar6 != 0) {
    piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (piVar17 != (int *)0x0) {
      (**(code **)(*piVar17 + 8))(piVar17);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,unaff_EDI,unaff_EDI);
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar6 != 0) {
    piVar17 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar17 + 0xc))(piVar17);
  }
  pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar7);
  piVar17 = informationManager;
  uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  piVar3 = informationManager;
  if (((uVar8 & 0xffff) == 0) ||
     (iVar6 = *piVar17 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar8 >> 0x10)) {
    local_1ec = (int *)0x0;
  }
  else {
    local_1ec = *(int **)(iVar6 + -8);
  }
  this_00 = (BAPIWTakeCover *)0x0;
  if (local_1ec != (int *)0x0) {
    local_1f0 = 0;
    if (local_1ec != (int *)0xffffffdc) {
      local_1f0 = local_1ec[0xe];
    }
    this_00 = (BAPIWTakeCover *)0x0;
    if (local_1f0 != 0) {
      local_1f4 = 0;
      if (local_1ec != (int *)0xffffffdc) {
        local_1f4 = local_1ec[0xb];
      }
      this_00 = (BAPIWTakeCover *)0x0;
      if (local_1f4 != 0) {
        uVar8 = uVar1 & 0xffff;
        if ((uVar8 == 0) ||
           (iVar6 = *informationManager + uVar8 * 8, (uint)*(ushort *)(iVar6 + -2) != uVar1 >> 0x10)
           ) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar6 + -8);
        }
        this_00 = (BAPIWTakeCover *)0x0;
        if (iVar6 != 0) {
          iVar16 = 0;
          if (iVar6 != -0x24) {
            iVar16 = *(int *)(iVar6 + 0x24);
          }
          this_00 = (BAPIWTakeCover *)0x0;
          if (iVar16 != 0) {
            if (cVar4 == '\0') {
              iVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              pfVar9 = (float *)(*(int *)(this + 0x14) + iVar16 * 0xc);
            }
            else {
              iVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
              uVar1 = *(uint *)(*(int *)(this + 0x18) + iVar16 * 4);
              uVar8 = uVar1 & 0xffff;
              if ((uVar8 == 0) ||
                 (iVar16 = *piVar3 + uVar8 * 8, (uint)*(ushort *)(iVar16 + -2) != uVar1 >> 0x10)) {
                piVar17 = (int *)0x0;
              }
              else {
                piVar17 = *(int **)(iVar16 + -8);
              }
              if (piVar17 == (int *)0x0) {
                return (BAPIWTakeCover *)0x0;
              }
              pfVar9 = (float *)(**(code **)(*piVar17 + 0x1c))(piVar17);
            }
            local_14c = *pfVar9;
            local_148 = pfVar9[1];
            local_144 = pfVar9[2];
            local_1c0 = 0.0;
            local_1c4 = 0.0;
            local_13c[0] = 0;
            local_13c[1] = 0;
            local_13c[2] = 0;
            local_16c = 0.0;
            local_168 = 0.0;
            local_164 = 0.0;
            (**(code **)(*IAIEnvironment::instance + 0x5c))
                      (IAIEnvironment::instance,&local_17c,&local_16c,0,0,0,
                       *(undefined4 *)(iVar6 + 0x20));
            local_1d4 = local_17c;
            local_1cc = 0.0;
            local_1c8 = 0.0;
            local_1d0 = local_174;
            local_1dc = local_15c;
            local_1d8 = local_154;
            piVar17 = *(int **)(*(int *)(local_1f4 + 4) + 0x20);
            iVar6 = (**(code **)(*piVar17 + 0x98))(piVar17,2);
            (**(code **)(*piVar20 + 0x4c))
                      (piVar20,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&local_1dc,&local_1d4,
                       &local_1cc);
            local_1c0 = local_1c8;
            local_1c4 = local_1cc;
            piVar20 = *(int **)(*(int *)(local_1f4 + 4) + 0x20);
            iVar6 = (**(code **)(*piVar20 + 0x98))(piVar20,2);
            fVar18 = *(float *)(*(int *)(iVar6 + 0x14) + 8);
            if ((float)_DAT_08674604 <= fVar18) {
              local_1f8 = (Debug *)(fVar18 * _DAT_086648e8);
            }
            else {
              local_1f8 = _DAT_08674604;
            }
            this_01 = (BAPCombinerSerial *)
                      MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
            BAPCombinerSerial::BAPCombinerSerial(this_01,*(int *)(this + 8));
            if (this_01 == (BAPCombinerSerial *)0x0) {
              uVar15 = extraout_EDX;
              std::string::string((string *)local_13c,"",(allocator *)local_12c);
              paVar21 = (allocator *)local_18c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)local_11c,"",paVar21);
              ref2::Debug::Debug(local_10c,4,(string *)local_11c,0,(string *)local_13c,puVar19,
                                 paVar21,uVar15);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_11c[0] + -0xc));
              std::string::~string((string *)local_13c);
            }
            this_02 = (BAPAResetControls *)
                      MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
            BAPAResetControls::BAPAResetControls(this_02,true,false,false,*(int *)(this + 8));
            if (this_02 == (BAPAResetControls *)0x0) {
              uVar15 = extraout_ECX;
              std::string::string((string *)&local_19c,"",(allocator *)local_18c);
              paVar21 = (allocator *)local_12c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar21);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_19c,puVar19,paVar21,uVar15
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_19c);
            }
            this_03 = (BAPCombinerParallel *)
                      MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
            BAPCombinerParallel::BAPCombinerParallel(this_03,*(int *)(this + 8),false);
            if (this_03 == (BAPCombinerParallel *)0x0) {
              uVar15 = extraout_EDX_00;
              std::string::string((string *)&local_19c,"",(allocator *)local_18c);
              paVar21 = (allocator *)local_12c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar21);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_19c,puVar19,paVar21,uVar15
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_19c);
            }
            this_04 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
            BAPConAnd::BAPConAnd(this_04);
            if (this_04 == (BAPConAnd *)0x0) {
              uVar15 = extraout_EDX_01;
              std::string::string((string *)&local_19c,"",(allocator *)local_18c);
              paVar21 = (allocator *)local_12c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar21);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_19c,puVar19,paVar21,uVar15
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_19c);
            }
            puVar10 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConEndOfPath::s_pool,8);
            puVar10[1] = 0;
            *puVar10 = &PTR_evaluate_0870c4f8;
            if (puVar10 == (undefined4 *)0x0) {
              puVar23 = puVar10;
              std::string::string((string *)&local_19c,"",(allocator *)local_18c);
              paVar21 = (allocator *)local_12c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar21);
              ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,&local_19c,puVar19,paVar21,
                                 puVar23);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_19c);
            }
            this_05 = (BAPConPosition *)
                      MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
            BAPConPosition::BAPConPosition(this_05,(Pos2 *)&local_1c4,(float)local_1f8);
            if (this_05 == (BAPConPosition *)0x0) {
              uVar15 = extraout_ECX_00;
              std::string::string((string *)&local_19c,"",(allocator *)local_18c);
              paVar21 = (allocator *)local_12c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar21);
              local_1f8 = local_10c;
              ref2::Debug::Debug(local_1f8,4,(string *)local_13c,0,&local_19c,puVar19,paVar21,uVar15
                                );
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_1f8);
              std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
              std::string::~string((string *)&local_19c);
            }
            (**(code **)(*(int *)this_04 + 0x10))(this_04,puVar10,local_1f8,local_1f8);
            (**(code **)(*(int *)this_04 + 0x10))(this_04,this_05);
            this_06 = (BAPAMoveToFinding *)
                      MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
            iVar6 = *(int *)(this + 8);
            piVar20 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
            iVar16 = (**(code **)(*piVar20 + 0x98))(piVar20,5);
            iVar16 = (**(code **)(**(int **)(iVar16 + 8) + 0x18))(*(int **)(iVar16 + 8));
            piVar20 = *(int **)(*(int *)(local_1f4 + 4) + 0x20);
            iVar11 = (**(code **)(*piVar20 + 0x98))(piVar20,2);
            fVar18 = *(float *)(*(int *)(iVar11 + 0x14) + 8);
            piVar20 = *(int **)(*(int *)(local_1f4 + 4) + 0x20);
            iVar11 = (**(code **)(*piVar20 + 0x98))(piVar20,2);
            local_19c = local_1c4;
            local_198 = 0.0;
            local_194 = local_1c0;
            BAPAMoveToFinding::BAPAMoveToFinding
                      (this_06,param_1,(Pos3 *)&local_19c,*(float *)(*(int *)(iVar11 + 0x14) + 8),
                       fVar18,(BAPCondition *)this_04,(longlong)iVar16,iVar6,false,0.0);
            this_08 = (Debug *)this_06;
            if (this_06 == (BAPAMoveToFinding *)0x0) {
              uVar15 = extraout_ECX_01;
              std::string::string((string *)local_18c,"",(allocator *)local_13c);
              paVar21 = (allocator *)local_11c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)local_12c,"",paVar21);
              this_08 = local_10c;
              ref2::Debug::Debug(this_08,4,(string *)local_12c,0,(string *)local_18c,puVar19,paVar21
                                 ,uVar15);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(this_08);
              std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
              std::string::~string((string *)local_18c);
            }
            if (cVar4 == '\0') {
              pDVar22 = this_08;
              this_07 = (BAPALookInDir *)
                        MemoryPool::allocate((MemoryPool *)BAPALookInDir::s_pool,0x3c);
              iVar6 = *(int *)(this + 8);
              piVar20 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
              iVar16 = (**(code **)(*piVar20 + 0x98))(piVar20,5,this_08,pDVar22);
              iVar16 = (**(code **)(**(int **)(iVar16 + 8) + 0x20))(*(int **)(iVar16 + 8));
              piVar20 = (int *)0x8;
              pBVar12 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
              *(undefined4 *)(pBVar12 + 4) = 0;
              *(undefined ***)pBVar12 = &PTR_evaluate_0870abc8;
              if (pBVar12 == (BAPCondition *)0x0) {
                uVar15 = extraout_ECX_06;
                std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
                paVar21 = (allocator *)local_13c;
                puVar19 = &DAT_08663f96;
                std::string::string((string *)local_18c,"",paVar21);
                ref2::Debug::Debug(local_10c,4,(string *)local_18c,0,&local_1ac,puVar19,paVar21,
                                   uVar15);
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                piVar20 = local_12c;
                std::string::_Rep::_M_dispose((allocator *)(local_18c[0] + -0xc));
                std::string::~string((string *)&local_1ac);
              }
              pfVar9 = (float *)(**(code **)(*local_1ec + 0x1c))(local_1ec,piVar20);
              local_1ac = local_14c - *pfVar9;
              local_1a8 = local_148 - pfVar9[1];
              local_1a4 = local_144 - pfVar9[2];
              local_19c = local_1ac;
              local_198 = local_1a8;
              local_194 = local_1a4;
              BAPALookInDir::BAPALookInDir
                        (this_07,(Vec3 *)&local_1ac,0.314,pBVar12,(longlong)iVar16,iVar6);
              this_09 = (string *)this_07;
              if (this_07 == (BAPALookInDir *)0x0) {
                uVar15 = extraout_ECX_07;
                std::string::string((string *)local_18c,"",(allocator *)local_13c);
                paVar21 = (allocator *)local_11c;
                puVar19 = &DAT_08663f96;
                std::string::string((string *)local_12c,"",paVar21);
                ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,(string *)local_18c,puVar19,
                                   paVar21,uVar15);
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
                std::string::~string((string *)local_18c);
                this_09 = (string *)local_18c;
              }
            }
            else {
              pDVar22 = this_08;
              this_07 = (BAPALookInDir *)
                        MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
              iVar6 = *(int *)(this + 8);
              piVar20 = *(int **)(*(int *)(local_1f0 + 4) + 0x20);
              iVar16 = (**(code **)(*piVar20 + 0x98))(piVar20,5,this_08,pDVar22);
              iVar16 = (**(code **)(**(int **)(iVar16 + 8) + 0x20))(*(int **)(iVar16 + 8));
              iVar11 = iVar16 >> 0x1f;
              pBVar12 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
              *(undefined4 *)(pBVar12 + 4) = 0;
              *(undefined ***)pBVar12 = &PTR_evaluate_0870abc8;
              if (pBVar12 == (BAPCondition *)0x0) {
                uVar15 = extraout_ECX_02;
                std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
                paVar21 = (allocator *)local_13c;
                puVar19 = &DAT_08663f96;
                std::string::string((string *)local_18c,"",paVar21);
                ref2::Debug::Debug(local_10c,4,(string *)local_18c,0,&local_1ac,puVar19,paVar21,
                                   uVar15);
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                std::string::_Rep::_M_dispose((allocator *)(local_18c[0] + -0xc));
                std::string::~string((string *)&local_1ac);
              }
              fVar18 = 0.314;
              iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar16,iVar16);
              BAPALookAtObject::BAPALookAtObject
                        ((BAPALookAtObject *)this_07,param_1,
                         *(uint *)(*(int *)(this + 0x18) + iVar13 * 4),fVar18,pBVar12,
                         CONCAT44(iVar11,iVar16),iVar6);
              this_09 = (string *)this_07;
              if (this_07 == (BAPALookInDir *)0x0) {
                this_09 = (string *)&local_1ac;
                uVar15 = extraout_ECX_03;
                std::string::string(this_09,"",(allocator *)&local_19c);
                paVar21 = (allocator *)local_13c;
                puVar19 = &DAT_08663f96;
                std::string::string((string *)local_18c,"",paVar21);
                ref2::Debug::Debug(local_10c,4,(string *)local_18c,0,this_09,puVar19,paVar21,uVar15)
                ;
                std::operator<<(local_fc,"AI::Allocation failed");
                ref2::Debug::~Debug(local_10c);
                std::string::_Rep::_M_dispose((allocator *)(local_18c[0] + -0xc));
                std::string::~string(this_09);
              }
            }
            (**(code **)(*(int *)this_03 + 0x1c))(this_03,this_06,this_09,this_09);
            (**(code **)(*(int *)this_03 + 0x1c))(this_03,this_07);
            (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_02);
            (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_03);
            if (cVar4 == '\0') {
              this_00 = (BAPIWTakeCover *)
                        MemoryPool::allocate((MemoryPool *)BAPIWTakeCover::s_pool,0x2c);
              BAPIWTakeCover::BAPIWTakeCover
                        (this_00,(Pos3 *)&local_14c,(BAPStatement *)this_01,*(int *)(this + 8));
              uVar15 = extraout_ECX_05;
            }
            else {
              this_00 = (BAPIWTakeCover *)
                        MemoryPool::allocate((MemoryPool *)BAPIWTakeCover::s_pool,0x2c);
              iVar6 = *(int *)(this + 8);
              iVar16 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this_02);
              BAPIWTakeCover::BAPIWTakeCover
                        (this_00,*(uint *)(*(int *)(this + 0x18) + iVar16 * 4),
                         (BAPStatement *)this_01,iVar6);
              uVar15 = extraout_ECX_04;
            }
            if (this_00 == (BAPIWTakeCover *)0x0) {
              std::string::string(local_1bc,"",(allocator *)&local_1ac);
              paVar21 = (allocator *)local_18c;
              puVar19 = &DAT_08663f96;
              std::string::string((string *)&local_19c,"",paVar21);
              ref2::Debug::Debug(local_10c,4,&local_19c,0,local_1bc,puVar19,paVar21,uVar15);
              std::operator<<(local_fc,"AI::Allocation failed");
              ref2::Debug::~Debug(local_10c);
              std::string::_Rep::_M_dispose((allocator *)((int)local_19c + -0xc));
              std::string::~string(local_1bc);
            }
            *(BBPTakeCover **)(this_00 + 4) = this;
          }
        }
      }
    }
  }
  return this_00;
}

