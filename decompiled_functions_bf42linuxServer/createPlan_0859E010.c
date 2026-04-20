// Original: createPlan
// Cleaned: createPlan
// Address: 0x0859E010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPFire2dDriver::createPlan(dice::bf::ai::Bot*) */

BAPIWFire * __thiscall dice::bf::ai::BBPFire2dDriver::createPlan(BBPFire2dDriver *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  Pos3 *pPVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  vector *pvVar15;
  int *piVar16;
  int iVar17;
  vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *pvVar18;
  undefined4 *puVar19;
  BAPContext *this_00;
  BAPConObjectDistance *pBVar20;
  BAPConNot *pBVar21;
  BAPCombinerParallel *this_01;
  int iVar22;
  BAPIWFire *pBVar23;
  Debug *pDVar24;
  int *piVar25;
  BAPVariable *pBVar26;
  BAPVariable *pBVar27;
  BAPWrapperAiming *this_02;
  BAPConOr *this_03;
  BAPConObjectMoved *pBVar28;
  BAPCondition *pBVar29;
  BAPConObjectHealth *this_04;
  BAPConObjectOccupied *this_05;
  BAPConOr *this_06;
  BAPConNot *pBVar30;
  BAPConAnd *this_07;
  BAPAResetControls *this_08;
  BAPFlowCIf *pBVar31;
  BAPFlowCIf *pBVar32;
  undefined4 uVar33;
  BAPConObjectValidYawAiming *this_09;
  BAPATurnTowardsObject *this_10;
  int iVar34;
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
  undefined4 extraout_EDX;
  string *psVar35;
  int *piVar36;
  bool bVar37;
  BBPFire2dDriver BVar38;
  float fVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  Pos2 *pPVar42;
  undefined1 *puVar43;
  BAPAMoveToFinding *pBVar44;
  float fVar45;
  allocator *paVar46;
  BAPConObjectDistance *pBVar47;
  BAPATurnTowardsObject *pBVar48;
  BAPConObjectValidYawAiming *pBVar49;
  BAPCondition *pBVar50;
  BAPCombinerParallel *pBVar51;
  undefined4 *puVar52;
  float local_330;
  float local_2f0;
  BAPStatement *local_290;
  uint local_27c;
  int *local_234;
  int local_228;
  int local_224;
  int *local_220;
  int local_21c;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  BAPConOr *local_1d4;
  BAPConNot *local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  float local_1c4;
  float local_1c0;
  BAPVariable *local_1bc;
  BAPVariable *local_1b8;
  undefined4 *local_1b4;
  undefined1 local_1b0 [4];
  undefined4 local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  int local_198;
  undefined4 local_194;
  undefined1 local_190 [4];
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  IAIObject *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  IAIObject *local_15c;
  int *local_158;
  int *local_154;
  IAIObject *local_14c;
  int *local_148;
  int *local_144;
  IAIObject *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar6 + *(int *)(this + 4)) == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar25 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar25 + 0xc))(piVar25);
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar25 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar9 = 0;
      if (piVar25 != (int *)0x0) {
        uVar9 = (**(code **)(*piVar25 + 8))(piVar25);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar9,uVar9);
    }
  }
  else {
    BotMain::resetAllControls((BotMain *)param_1,true,false,true);
    uVar7 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar7 & 0xffff) == 0) ||
       (iVar6 = *informationManager + (uVar7 & 0xffff) * 8,
       (uint)*(ushort *)(iVar6 + -2) != uVar7 >> 0x10)) {
      psVar35 = (string *)0x0;
    }
    else {
      psVar35 = *(string **)(iVar6 + -8);
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    piVar25 = IAIEnvironment::instance;
    uVar7 = *(uint *)(*(int *)(this + 0xc) + iVar6 * 4);
    if (((uVar7 & 0xffff) == 0) ||
       (iVar6 = *informationManager + (uVar7 & 0xffff) * 8,
       (uint)*(ushort *)(iVar6 + -2) != uVar7 >> 0x10)) {
      piVar36 = (int *)0x0;
    }
    else {
      piVar36 = *(int **)(iVar6 + -8);
    }
    local_184 = 0.0;
    local_180 = 0.0;
    local_18c = 0.0;
    local_188 = 0.0;
    local_220 = (int *)0x0;
    if (piVar36 != (int *)0xffffffdc) {
      local_220 = (int *)piVar36[9];
    }
    pPVar42 = (Pos2 *)&local_184;
    pPVar8 = (Pos3 *)(**(code **)(*piVar36 + 0x1c))(piVar36,pPVar42,0,0);
    ref2::pos3ToPos2XZ(pPVar8,pPVar42);
    pPVar42 = (Pos2 *)&local_18c;
    pPVar8 = (Pos3 *)(**(code **)(*(int *)psVar35 + 0x1c))(psVar35);
    ref2::pos3ToPos2XZ(pPVar8,pPVar42);
    piVar16 = informationManager;
    local_224 = 0;
    if (psVar35 != (string *)0xffffffdc) {
      local_224 = *(int *)(psVar35 + 0x2c);
    }
    local_228 = 0;
    if (psVar35 != (string *)0xffffffdc) {
      local_228 = *(int *)(psVar35 + 0x38);
    }
    uVar9 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    piVar10 = (int *)(**(code **)(**(int **)(psVar35 + 0x20) + 0x80))
                               (*(undefined4 *)(psVar35 + 0x20),local_190);
    if (piVar10 == (int *)0x0) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = (**(code **)(*piVar10 + 0x58))(piVar10,uVar9,piVar10,piVar10);
    }
    if (((uVar11 & 0xffff) == 0) ||
       (iVar6 = *piVar16 + (uVar11 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar11 >> 0x10))
    {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + -8);
    }
    local_234 = (int *)0x0;
    if (iVar6 != -0x24) {
      local_234 = *(int **)(iVar6 + 0x34);
    }
    pfVar12 = (float *)(**(code **)(*(int *)psVar35 + 0x1c))(psVar35);
    pfVar13 = (float *)(**(code **)(*piVar36 + 0x1c))(piVar36);
    local_15c = (IAIObject *)(*pfVar13 - *pfVar12);
    local_158 = (int *)(pfVar13[1] - pfVar12[1]);
    local_154 = (int *)(pfVar13[2] - pfVar12[2]);
    fVar39 = SQRT((float)local_154 * (float)local_154 +
                  (float)local_158 * (float)local_158 + (float)local_15c * (float)local_15c);
    uVar41 = 0;
    uVar40 = 0;
    local_14c = local_15c;
    local_148 = local_158;
    local_144 = local_154;
    iVar14 = (**(code **)(*local_220 + 0x40))(local_220);
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    iVar6 = *(int *)(*(int *)(this + 0x10) + iVar6 * 4);
    pvVar15 = (vector *)(**(code **)(*local_234 + 0x20))(local_234);
    iVar6 = choseWeapon(pvVar15,iVar6,fVar39,iVar14,(bool)uVar40,(bool)uVar41);
    iVar14 = iVar6 + 1;
    if (iVar14 != 0) {
      piVar16 = (int *)(**(code **)(*local_234 + 0x1c))(local_234,iVar6,iVar14,iVar14);
      pfVar12 = (float *)(**(code **)(*(int *)psVar35 + 0x1c))(psVar35);
      pfVar13 = (float *)(**(code **)(*piVar36 + 0x1c))(piVar36);
      local_15c = (IAIObject *)(*pfVar13 - *pfVar12);
      local_158 = (int *)(pfVar13[1] - pfVar12[1]);
      local_154 = (int *)(pfVar13[2] - pfVar12[2]);
      fVar39 = SQRT((float)local_158 * (float)local_158 + (float)local_15c * (float)local_15c +
                    (float)local_154 * (float)local_154);
      fVar45 = _DAT_086648e8 + *(float *)(piVar16[3] + 0x18);
      bVar37 = fVar39 < fVar45;
      iVar14 = *(int *)param_1;
      local_14c = local_15c;
      local_148 = local_158;
      local_144 = local_154;
      iVar17 = (**(code **)(iVar14 + 0xe0))(param_1);
      pvVar18 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                (**(code **)(iVar14 + 0x8c))
                          (param_1,*(undefined4 *)(*(int *)(this + 0xc) + iVar17 * 4));
      (**(code **)(*local_220 + 0x24))(local_220);
      bVar4 = false;
      if ((pvVar18 !=
           (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) &&
         (pvVar18[0x14] ==
          (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>)0x0)) {
        bVar4 = true;
      }
      local_21c = 1;
      if (!bVar4) {
        local_15c = (IAIObject *)0x0;
        local_158 = (int *)0x0;
        local_154 = (int *)0x0;
        if (pvVar18 ==
            (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)0x0) {
          pfVar12 = (float *)(**(code **)(*piVar36 + 0x1c))(piVar36);
          local_15c = (IAIObject *)*pfVar12;
          local_158 = (int *)pfVar12[1];
          local_154 = (int *)pfVar12[2];
        }
        else {
          pfVar12 = (float *)(**(code **)(*piVar36 + 0x28))(piVar36);
          fVar1 = *(float *)(pvVar18 + 4);
          fVar2 = *(float *)(pvVar18 + 8);
          fVar3 = *(float *)(pvVar18 + 0xc);
          local_15c = (IAIObject *)
                      (*pfVar12 * fVar1 + pfVar12[4] * fVar2 + pfVar12[8] * fVar3 + pfVar12[0xc]);
          local_158 = (int *)(pfVar12[1] * fVar1 + pfVar12[5] * fVar2 + pfVar12[9] * fVar3 +
                             pfVar12[0xd]);
          local_154 = (int *)(fVar3 * pfVar12[10] + fVar1 * pfVar12[2] + fVar2 * pfVar12[6] +
                             pfVar12[0xe]);
        }
        local_14c = (IAIObject *)0x0;
        local_148 = (int *)0x0;
        local_144 = (int *)0x0;
        local_194 = *(undefined4 *)(psVar35 + 0x20);
        pvVar18 = (vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                  &local_14c;
        std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
        _M_insert_aux(pvVar18,0,&local_194,local_194);
        local_198 = piVar36[8];
        if (local_148 == local_144) {
          std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::
          _M_insert_aux((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *
                        )&local_14c,local_148,&local_198,piVar36);
        }
        else {
          if (local_148 != (int *)0x0) {
            *local_148 = local_198;
          }
          local_148 = local_148 + 1;
        }
        puVar19 = (undefined4 *)(**(code **)(*piVar16 + 0x3c))(piVar16);
        local_138 = puVar19[1];
        local_13c = (IAIObject *)*puVar19;
        local_134 = puVar19[2];
        cVar5 = (**(code **)(*piVar25 + 0x58))(piVar25,piVar16,&local_13c,&local_15c,pvVar18);
        local_21c = (uint)(cVar5 != '\0') * 2;
        std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::
        deallocate((IAIObject **)local_14c,(int)local_144 - (int)local_14c >> 2);
      }
      cVar5 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
      if ((cVar5 != '\0') &&
         (iVar14 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
         *(int *)(iVar14 + 0x10) == *(int *)(this + 8))) {
        piVar25 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        iVar14 = (**(code **)(*piVar25 + 0x10))(piVar25);
        if (iVar14 == 0xe) {
          piVar25 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
          iVar14 = (**(code **)(*piVar25 + 0x1c))(piVar25);
          if (iVar14 == 0) {
            iVar14 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
            pvVar18 = *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **
                       )(iVar14 + 0x18);
            iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
            if (((pvVar18 ==
                  *(vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> **)
                   (*(int *)(this + 0xc) + iVar17 * 4)) && (*(int *)(iVar14 + 0x28) == local_21c))
               && ((bool)*(char *)(iVar14 + 0x25) == bVar37)) {
              pBVar23 = (BAPIWFire *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
              return pBVar23;
            }
          }
        }
      }
      iVar14 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
      if (iVar14 != 0) {
        piVar25 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
        (**(code **)(*piVar25 + 0xc))(piVar25);
      }
      iVar14 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
      if (iVar14 != 0) {
        piVar25 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
        if (piVar25 != (int *)0x0) {
          (**(code **)(*piVar25 + 8))(piVar25);
        }
        (**(code **)(*(int *)param_1 + 100))(param_1,0,pvVar18,pvVar18);
      }
      this_00 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
      BAPContext::clear(this_00);
      piVar25 = IAIPathfinding::instance;
      if (local_21c == 0) {
        local_1a0 = local_180;
        local_1a4 = local_184;
        piVar36 = *(int **)(*(int *)(local_224 + 4) + 0x20);
        iVar14 = (**(code **)(*piVar36 + 0x98))(piVar36,2,local_224,local_224);
        uVar9 = (**(code **)(*piVar25 + 0x78))
                          (piVar25,*(undefined4 *)(*(int *)(iVar14 + 0x14) + 4),&local_1a4);
        if ((char)uVar9 == '\0') {
          local_1ac = 0;
          local_1a8 = 0;
          piVar36 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar14 = (**(code **)(*piVar36 + 0x98))(piVar36,2,local_224,local_224);
          (**(code **)(*piVar25 + 0x54))
                    (piVar25,*(undefined4 *)(*(int *)(iVar14 + 0x14) + 4),&local_184,&local_18c,
                     (Pos2 *)&local_1ac);
          ref2::pos2ToPos3XZ((Pos2 *)&local_1ac,(Pos3 *)&local_15c);
          this_01 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
          fVar39 = *(float *)(piVar16[3] + 0x18);
          fVar45 = (*(float *)(piVar16[3] + 0x1c) - fVar39) * _DAT_08665fa0;
          iVar14 = *(int *)(this + 8);
          piVar25 = *(int **)(*(int *)(local_228 + 4) + 0x20);
          psVar35 = (string *)0x5;
          iVar17 = (**(code **)(*piVar25 + 0x98))(piVar25,5);
          iVar17 = (**(code **)(**(int **)(iVar17 + 8) + 0x18))(*(int **)(iVar17 + 8));
          pBVar29 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar29 + 4) = 0;
          *(undefined ***)pBVar29 = &PTR_evaluate_0870abc8;
          if (pBVar29 == (BAPCondition *)0x0) {
            psVar35 = (string *)&local_14c;
            uVar9 = extraout_ECX_24;
            std::string::string(psVar35,"",(allocator *)&local_13c);
            paVar46 = local_11c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)local_12c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,psVar35,puVar43,paVar46,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
            std::string::~string(psVar35);
          }
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2,psVar35,psVar35);
          fVar1 = *(float *)(*(int *)(iVar22 + 0x14) + 8);
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2);
          BAPAMoveToFinding::BAPAMoveToFinding
                    ((BAPAMoveToFinding *)this_01,param_1,(Pos3 *)&local_15c,
                     *(float *)(*(int *)(iVar22 + 0x14) + 8),fVar1,pBVar29,(longlong)iVar17,iVar14,
                     false,fVar45 + fVar39);
          if (this_01 == (BAPCombinerParallel *)0x0) {
            uVar9 = extraout_EDX;
            std::string::string((string *)&local_16c,"",(allocator *)&local_14c);
            paVar46 = (allocator *)local_12c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_13c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)&local_16c,puVar43,
                               paVar46,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
            std::string::~string((string *)&local_16c);
          }
        }
        else {
          this_01 = (BAPCombinerParallel *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
          pBVar28 = (BAPConObjectMoved *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
          fVar45 = 10.0;
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pvVar18,0x41200000,uVar9);
          uVar11 = *(uint *)(*(int *)(this + 0xc) + iVar14 * 4);
          BAPConObjectMoved::BAPConObjectMoved(pBVar28,uVar11,fVar45);
          if (pBVar28 == (BAPConObjectMoved *)0x0) {
            uVar9 = extraout_ECX_22;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar46 = (allocator *)local_12c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_13c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)&local_15c,puVar43,
                               paVar46,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
            std::string::~string((string *)&local_15c);
          }
          iVar14 = *(int *)(this + 8);
          piVar25 = *(int **)(*(int *)(local_228 + 4) + 0x20);
          iVar17 = (**(code **)(*piVar25 + 0x98))(piVar25,5,uVar11,uVar11);
          pDVar24 = *(Debug **)(iVar17 + 8);
          iVar17 = (**(code **)(*(int *)pDVar24 + 0x18))(pDVar24);
          iVar22 = iVar17 >> 0x1f;
          pBVar29 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar29 + 4) = 0;
          *(undefined ***)pBVar29 = &PTR_evaluate_0870abc8;
          if (pBVar29 == (BAPCondition *)0x0) {
            uVar9 = extraout_ECX_23;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar46 = (allocator *)local_12c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_13c,"",paVar46);
            pDVar24 = local_10c;
            ref2::Debug::Debug(pDVar24,4,(string *)&local_13c,0,(string *)&local_15c,puVar43,paVar46
                               ,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar24);
            std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
            std::string::~string((string *)&local_15c);
          }
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar34 = (**(code **)(*piVar25 + 0x98))(piVar25,2,pDVar24,pDVar24);
          fVar45 = *(float *)(*(int *)(iVar34 + 0x14) + 8);
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar34 = (**(code **)(*piVar25 + 0x98))(piVar25,2);
          local_330 = _DAT_086859cc * *(float *)(piVar16[3] + 0x1c);
          if (fVar39 * _DAT_0866ebcc < local_330) {
            local_330 = fVar39 * _DAT_0866ebcc;
          }
          BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                    ((BAPAMoveToObjectFinding *)this_01,param_1,uVar7,local_330,
                     *(float *)(*(int *)(iVar34 + 0x14) + 8),fVar45,pBVar29,(longlong)iVar17,iVar14,
                     false,(BAPCondition *)pBVar28,0.0);
          if (this_01 == (BAPCombinerParallel *)0x0) {
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar46 = (allocator *)local_12c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_13c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,(string *)&local_13c,0,(string *)&local_15c,puVar43,
                               paVar46,iVar22);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
            std::string::~string((string *)&local_15c);
          }
        }
      }
      else if (fVar45 <= fVar39) {
        piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
        iVar14 = (**(code **)(*piVar25 + 0x98))(piVar25,2,pvVar18,pvVar18);
        cVar5 = *(char *)(*(int *)(iVar14 + 0x14) + 0x30);
        pDVar24 = (Debug *)(**(code **)(*(int *)psVar35 + 0x30))(psVar35);
        piVar25 = (int *)(**(code **)(**(int **)(psVar35 + 0x20) + 0x80))
                                   (*(undefined4 *)(psVar35 + 0x20),local_1b0);
        if (piVar25 == (int *)0x0) {
          local_27c = 0xffffffff;
        }
        else {
          local_27c = (**(code **)(*piVar25 + 0x58))(piVar25,pDVar24,piVar25,piVar25);
        }
        puVar19 = (undefined4 *)
                  MemoryPool::allocate
                            ((MemoryPool *)BAPVariable<dice::bf::ai::Weapon*>::s_pool,0x10);
        *puVar19 = &PTR__BAPVariable_0870dd90;
        puVar19[1] = this_00;
        puVar19[2] = piVar16;
        puVar19[3] = 0;
        if (puVar19 == (undefined4 *)0x0) {
          pDVar24 = local_10c;
          puVar52 = puVar19;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(pDVar24,4,&local_14c,0,&local_16c,puVar43,paVar46,puVar52);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar24);
          std::string::~string((string *)&local_14c);
          std::string::~string((string *)&local_16c);
        }
        local_15c = *(IAIObject **)this_00;
        local_16c = (IAIObject *)std::__default_alloc_template<true,0>::allocate(0xc);
        if (local_16c != (IAIObject *)0xfffffff8) {
          *(undefined4 **)(local_16c + 8) = puVar19;
        }
        *(IAIObject **)local_16c = local_15c;
        *(int *)(local_16c + 4) = *(int *)(local_15c + 4);
        **(int **)(local_15c + 4) = (int)local_16c;
        *(IAIObject **)(local_15c + 4) = local_16c;
        puVar19 = (undefined4 *)
                  MemoryPool::allocate((MemoryPool *)BAPVariable<unsigned_int>::s_pool,0x10);
        *puVar19 = &PTR__BAPVariable_0870dd80;
        puVar19[1] = this_00;
        puVar19[2] = uVar7;
        puVar19[3] = 0;
        if (puVar19 == (undefined4 *)0x0) {
          pDVar24 = local_10c;
          puVar52 = puVar19;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(pDVar24,4,&local_14c,0,&local_16c,puVar43,paVar46,puVar52);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar24);
          std::string::~string((string *)&local_14c);
          std::string::~string((string *)&local_16c);
        }
        local_15c = *(IAIObject **)this_00;
        local_1b4 = puVar19;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(&local_16c,this_00,&local_15c,&local_1b4);
        pBVar26 = (BAPVariable *)MemoryPool::allocate((MemoryPool *)BAPVariable<bool>::s_pool,0x10);
        *(undefined ***)pBVar26 = &PTR__BAPVariable_0870de80;
        *(BAPContext **)(pBVar26 + 4) = this_00;
        pBVar26[8] = (BAPVariable)0x0;
        *(undefined4 *)(pBVar26 + 0xc) = 0;
        if (pBVar26 == (BAPVariable *)0x0) {
          pDVar24 = local_10c;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(pDVar24,4,&local_14c,0,&local_16c,puVar43,paVar46,puVar19);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(pDVar24);
          std::string::~string((string *)&local_14c);
          std::string::~string((string *)&local_16c);
        }
        local_15c = *(IAIObject **)this_00;
        local_1b8 = pBVar26;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(&local_16c,this_00,&local_15c,&local_1b8);
        local_168 = 0x3f800000;
        local_16c = (IAIObject *)0x0;
        local_164 = 0;
        pBVar27 = (BAPVariable *)
                  MemoryPool::allocate((MemoryPool *)BAPVariable<dice::ref2::Vec3>::s_pool,0x18);
        *(undefined ***)pBVar27 = &PTR__BAPVariable_0870de70;
        *(BAPContext **)(pBVar27 + 4) = this_00;
        *(IAIObject **)(pBVar27 + 8) = local_16c;
        *(undefined4 *)(pBVar27 + 0xc) = local_168;
        *(undefined4 *)(pBVar27 + 0x10) = local_164;
        *(undefined4 *)(pBVar27 + 0x14) = 0;
        if (pBVar27 == (BAPVariable *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar43,paVar46,pDVar24);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::~string((string *)&local_13c);
          std::string::~string((string *)&local_15c);
        }
        local_14c = *(IAIObject **)this_00;
        local_1bc = pBVar27;
        std::list<dice::bf::ai::BotScriptVariable*,std::allocator<dice::bf::ai::BotScriptVariable*>>
        ::insert(&local_15c,this_00,&local_14c,&local_1bc);
        this_01 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
        BAPCombinerParallel::BAPCombinerParallel(this_01,*(int *)(this + 8));
        if (this_01 == (BAPCombinerParallel *)0x0) {
          pBVar51 = this_01;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,pBVar51);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        this_02 = (BAPWrapperAiming *)
                  MemoryPool::allocate((MemoryPool *)BAPWrapperAiming::s_pool,0xa8);
        uVar9 = BAPWrapperAiming::BAPWrapperAiming(this_02,pBVar27,pBVar26,local_27c,uVar7,false);
        if (this_02 == (BAPWrapperAiming *)0x0) {
          uVar9 = extraout_ECX_02;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          uVar9 = std::string::~string((string *)&local_16c);
        }
        (**(code **)(*(int *)this_01 + 0x1c))(this_01,this_02,uVar9,uVar9);
        this_03 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
        BAPConOr::BAPConOr(this_03);
        if (this_03 == (BAPConOr *)0x0) {
          uVar9 = extraout_ECX_03;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        pBVar20 = (BAPConObjectDistance *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
        uVar9 = BAPConObjectDistance::BAPConObjectDistance
                          (pBVar20,uVar7,_DAT_086859c8 * *(float *)(piVar16[3] + 0x1c),true,false);
        if (pBVar20 == (BAPConObjectDistance *)0x0) {
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        pBVar21 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        uVar9 = BAPConNot::BAPConNot(pBVar21);
        if (pBVar21 == (BAPConNot *)0x0) {
          uVar9 = extraout_ECX_04;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          uVar9 = std::string::~string((string *)&local_16c);
        }
        (**(code **)(*(int *)pBVar21 + 0x10))(pBVar21,pBVar20,uVar9,uVar9);
        (**(code **)(*(int *)this_03 + 0x10))(this_03,pBVar21);
        if (cVar5 == '\0') {
          pDVar24 = (Debug *)MemoryPool::allocate
                                       ((MemoryPool *)BAPConObjectValidAiming::s_pool,0x98);
          uVar9 = BAPConObjectValidAiming::BAPConObjectValidAiming
                            ((BAPConObjectValidAiming *)pDVar24,uVar7,local_27c,pBVar26,pBVar27);
        }
        else {
          pDVar24 = (Debug *)MemoryPool::allocate
                                       ((MemoryPool *)BAPConObjectValidPitchAiming::s_pool,0x98);
          uVar9 = BAPConObjectValidPitchAiming::BAPConObjectValidPitchAiming
                            ((BAPConObjectValidPitchAiming *)pDVar24,uVar7,local_27c,pBVar26,pBVar27
                            );
        }
        if (pDVar24 == (Debug *)0x0) {
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
        pBVar21 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        uVar9 = BAPConNot::BAPConNot(pBVar21);
        if (pBVar21 == (BAPConNot *)0x0) {
          uVar9 = extraout_ECX_05;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          uVar9 = std::string::~string((string *)&local_16c);
        }
        (**(code **)(*(int *)pBVar21 + 0x10))(pBVar21,pDVar24,uVar9,uVar9);
        (**(code **)(*(int *)this_03 + 0x10))(this_03,pBVar21);
        piVar36 = IAIPathfinding::instance;
        local_1c4 = local_184;
        local_1c0 = local_180;
        piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
        iVar14 = (**(code **)(*piVar25 + 0x98))(piVar25,2);
        uVar9 = (**(code **)(*piVar36 + 0x78))
                          (piVar36,*(undefined4 *)(*(int *)(iVar14 + 0x14) + 4),&local_1c4);
        if ((char)uVar9 == '\0') {
          local_1cc = 0;
          local_1c8 = 0;
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar14 = (**(code **)(*piVar25 + 0x98))(piVar25,2,local_224,local_224);
          (**(code **)(*piVar36 + 0x54))
                    (piVar36,*(undefined4 *)(*(int *)(iVar14 + 0x14) + 4),&local_184,&local_18c,
                     (Pos2 *)&local_1cc);
          ref2::pos2ToPos3XZ((Pos2 *)&local_1cc,(Pos3 *)&local_16c);
          local_290 = (BAPStatement *)
                      MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
          fVar39 = *(float *)(piVar16[3] + 0x18);
          fVar45 = (*(float *)(piVar16[3] + 0x1c) - fVar39) * _DAT_08665fa0;
          iVar14 = *(int *)(this + 8);
          piVar25 = *(int **)(*(int *)(local_228 + 4) + 0x20);
          iVar17 = (**(code **)(*piVar25 + 0x98))(piVar25,5);
          iVar17 = (**(code **)(**(int **)(iVar17 + 8) + 0x18))(*(int **)(iVar17 + 8));
          pBVar29 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar29 + 4) = 0;
          *(undefined ***)pBVar29 = &PTR_evaluate_0870abc8;
          uVar9 = extraout_ECX_20;
          if (pBVar29 == (BAPCondition *)0x0) {
            pBVar50 = pBVar29;
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar46 = (allocator *)local_12c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_13c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar43,paVar46,pBVar50);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
            std::string::~string((string *)&local_15c);
            uVar9 = extraout_ECX_21;
          }
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2,uVar9,uVar9);
          fVar1 = *(float *)(*(int *)(iVar22 + 0x14) + 8);
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2);
          uVar9 = BAPAMoveToFinding::BAPAMoveToFinding
                            ((BAPAMoveToFinding *)local_290,param_1,(Pos3 *)&local_16c,
                             *(float *)(*(int *)(iVar22 + 0x14) + 8),fVar1,pBVar29,(longlong)iVar17,
                             iVar14,false,fVar45 + fVar39);
          if (local_290 == (BAPStatement *)0x0) {
            std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
            paVar46 = (allocator *)local_12c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_13c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar43,paVar46,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
            std::string::~string((string *)&local_15c);
          }
        }
        else {
          local_290 = (BAPStatement *)
                      MemoryPool::allocate((MemoryPool *)BAPAMoveToObjectFinding::s_pool,0xbc);
          pBVar28 = (BAPConObjectMoved *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectMoved::s_pool,0x1c);
          fVar45 = 10.0;
          iVar14 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pDVar24,0x41200000,uVar9);
          uVar9 = BAPConObjectMoved::BAPConObjectMoved
                            (pBVar28,*(uint *)(*(int *)(this + 0xc) + iVar14 * 4),fVar45);
          if (pBVar28 == (BAPConObjectMoved *)0x0) {
            pDVar24 = local_10c;
            std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
            paVar46 = (allocator *)&local_13c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar46);
            ref2::Debug::Debug(pDVar24,4,&local_14c,0,&local_16c,puVar43,paVar46,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(pDVar24);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
            std::string::~string((string *)&local_16c);
          }
          iVar14 = *(int *)(this + 8);
          piVar25 = *(int **)(*(int *)(local_228 + 4) + 0x20);
          iVar17 = (**(code **)(*piVar25 + 0x98))(piVar25,5,pDVar24,pDVar24);
          iVar17 = (**(code **)(**(int **)(iVar17 + 8) + 0x18))(*(int **)(iVar17 + 8));
          pBVar29 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar29 + 4) = 0;
          *(undefined ***)pBVar29 = &PTR_evaluate_0870abc8;
          uVar9 = extraout_ECX_06;
          if (pBVar29 == (BAPCondition *)0x0) {
            pBVar50 = pBVar29;
            std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
            paVar46 = (allocator *)&local_13c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,pBVar50);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
            std::string::~string((string *)&local_16c);
            uVar9 = extraout_ECX_19;
          }
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2,uVar9,uVar9);
          fVar45 = *(float *)(*(int *)(iVar22 + 0x14) + 8);
          piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
          iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2);
          local_330 = _DAT_086859cc * *(float *)(piVar16[3] + 0x1c);
          if (fVar39 * _DAT_0866ebcc < local_330) {
            local_330 = fVar39 * _DAT_0866ebcc;
          }
          BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
                    ((BAPAMoveToObjectFinding *)local_290,param_1,uVar7,local_330,
                     *(float *)(*(int *)(iVar22 + 0x14) + 8),fVar45,pBVar29,(longlong)iVar17,iVar14,
                     false,(BAPCondition *)pBVar28,0.0);
          if (local_290 == (BAPStatement *)0x0) {
            std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
            paVar46 = (allocator *)&local_13c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_14c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_14c,0,&local_16c,puVar43,paVar46,pBVar29);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
            std::string::~string((string *)&local_16c);
          }
        }
        local_16c = (IAIObject *)std::__default_alloc_template<true,0>::allocate(0xc);
        *(IAIObject **)local_16c = local_16c;
        *(IAIObject **)(local_16c + 4) = local_16c;
        this_04 = (BAPConObjectHealth *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectHealth::s_pool,0x10);
        uVar9 = BAPConObjectHealth::BAPConObjectHealth(this_04,uVar7,0.0);
        if (this_04 == (BAPConObjectHealth *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
          std::string::~string((string *)&local_15c);
        }
        local_14c = local_16c;
        local_15c = (IAIObject *)
                    std::
                    __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
        if (local_15c != (IAIObject *)0xfffffff8) {
          *(BAPConObjectHealth **)(local_15c + 8) = this_04;
        }
        *(IAIObject **)local_15c = local_14c;
        *(undefined4 *)(local_15c + 4) = *(undefined4 *)(local_14c + 4);
        **(int **)(local_14c + 4) = (int)local_15c;
        *(IAIObject **)(local_14c + 4) = local_15c;
        this_05 = (BAPConObjectOccupied *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectOccupied::s_pool,0xc);
        uVar9 = BAPConObjectOccupied::BAPConObjectOccupied(this_05,local_27c);
        if (this_05 == (BAPConObjectOccupied *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
          std::string::~string((string *)&local_15c);
        }
        pBVar21 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        uVar9 = BAPConNot::BAPConNot(pBVar21);
        if (pBVar21 == (BAPConNot *)0x0) {
          uVar9 = extraout_ECX_07;
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
          uVar9 = std::string::~string((string *)&local_15c);
        }
        pBVar30 = pBVar21;
        (**(code **)(*(int *)pBVar21 + 0x10))(pBVar21,this_05,uVar9,uVar9);
        local_14c = local_16c;
        local_1d0 = pBVar21;
        local_15c = (IAIObject *)
                    std::
                    list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
                    _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                    *)&local_16c,(BAPCondition **)&local_1d0);
        *(IAIObject **)local_15c = local_14c;
        *(undefined4 *)(local_15c + 4) = *(undefined4 *)(local_14c + 4);
        **(int **)(local_14c + 4) = (int)local_15c;
        *(IAIObject **)(local_14c + 4) = local_15c;
        this_06 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
        BAPConOr::BAPConOr(this_06,(list *)&local_16c);
        if (this_06 == (BAPConOr *)0x0) {
          std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,&local_15c,puVar43,paVar46,pBVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
          std::string::~string((string *)&local_15c);
        }
        local_1d4 = this_06;
        local_15c = (IAIObject *)
                    std::
                    __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
        *(IAIObject **)local_15c = local_15c;
        *(IAIObject **)(local_15c + 4) = local_15c;
        local_13c = local_15c;
        local_14c = (IAIObject *)
                    std::
                    list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
                    _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                    *)&local_15c,(BAPCondition **)&local_1d4);
        *(IAIObject **)local_14c = local_13c;
        *(IAIObject **)(local_14c + 4) = *(IAIObject **)(local_13c + 4);
        **(float **)(local_13c + 4) = (float)local_14c;
        *(IAIObject **)(local_13c + 4) = local_14c;
        pBVar21 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        BAPConNot::BAPConNot(pBVar21,(list *)&local_15c);
        if (pBVar21 == (BAPConNot *)0x0) {
          pBVar30 = pBVar21;
          std::string::string((string *)&local_14c,"",(allocator *)&local_13c);
          paVar46 = local_11c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)local_12c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,&local_14c,puVar43,paVar46,pBVar30);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
          std::string::~string((string *)&local_14c);
        }
        pBVar20 = (BAPConObjectDistance *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
        BAPConObjectDistance::BAPConObjectDistance
                  (pBVar20,uVar7,_DAT_086648e8 + *(float *)(piVar16[3] + 0x18),true,false);
        if (pBVar20 == (BAPConObjectDistance *)0x0) {
          uVar9 = extraout_ECX_08;
          std::string::string((string *)&local_17c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,(string *)&local_17c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
          std::string::~string((string *)&local_17c);
        }
        pBVar30 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        uVar9 = BAPConNot::BAPConNot(pBVar30);
        if (pBVar30 == (BAPConNot *)0x0) {
          uVar9 = extraout_ECX_09;
          std::string::string((string *)&local_17c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,(string *)&local_17c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
          uVar9 = std::string::~string((string *)&local_17c);
        }
        (**(code **)(*(int *)pBVar30 + 0x10))(pBVar30,pBVar20,uVar9,uVar9);
        this_07 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
        uVar9 = BAPConAnd::BAPConAnd(this_07);
        if (this_07 == (BAPConAnd *)0x0) {
          uVar9 = extraout_ECX_10;
          std::string::string((string *)&local_17c,"",(allocator *)&local_14c);
          paVar46 = (allocator *)local_12c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_13c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_13c,0,(string *)&local_17c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_13c + -0xc));
          uVar9 = std::string::~string((string *)&local_17c);
        }
        (**(code **)(*(int *)this_07 + 0x10))(this_07,pBVar30,uVar9,uVar9);
        (**(code **)(*(int *)this_07 + 0x10))(this_07,pBVar21);
        std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
        clear((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *
              )&local_15c);
        std::__default_alloc_template<true,0>::deallocate(local_15c,0xc);
        std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
        clear((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *
              )&local_16c);
        std::__default_alloc_template<true,0>::deallocate(local_16c,0xc);
        this_08 = (BAPAResetControls *)
                  MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
        BAPAResetControls::BAPAResetControls(this_08,true,true,true,*(int *)(this + 8));
        if (this_08 == (BAPAResetControls *)0x0) {
          uVar9 = extraout_ECX_11;
          std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
          paVar46 = (allocator *)&local_14c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
          std::string::~string((string *)&local_17c);
        }
        pBVar31 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
        BAPFlowCWhile::BAPFlowCWhile
                  ((BAPFlowCWhile *)pBVar31,(BAPCondition *)this_07,(BAPStatement *)this_08,
                   *(int *)(this + 8) != 0,0);
        if (pBVar31 == (BAPFlowCIf *)0x0) {
          uVar9 = extraout_ECX_12;
          std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
          paVar46 = (allocator *)&local_14c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
          std::string::~string((string *)&local_17c);
        }
        if (cVar5 != '\0') {
          this_09 = (BAPConObjectValidYawAiming *)
                    MemoryPool::allocate((MemoryPool *)BAPConObjectValidYawAiming::s_pool,0x98);
          BAPConObjectValidYawAiming::BAPConObjectValidYawAiming
                    (this_09,uVar7,local_27c,pBVar26,pBVar27);
          uVar9 = extraout_ECX_15;
          if (this_09 == (BAPConObjectValidYawAiming *)0x0) {
            pBVar49 = this_09;
            std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
            paVar46 = (allocator *)&local_14c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,pBVar49
                              );
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
            std::string::~string((string *)&local_17c);
            uVar9 = extraout_ECX_18;
          }
          uVar33 = uVar9;
          this_10 = (BAPATurnTowardsObject *)
                    MemoryPool::allocate((MemoryPool *)BAPATurnTowardsObject::s_pool,0x3c);
          iVar14 = *(int *)(this + 8);
          piVar25 = *(int **)(*(int *)(local_228 + 4) + 0x20);
          iVar17 = (**(code **)(*piVar25 + 0x98))(piVar25,5,uVar9,uVar33);
          uVar11 = *(uint *)(*(int *)(iVar17 + 8) + 0x54);
          pBVar29 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
          *(undefined4 *)(pBVar29 + 4) = 0;
          *(undefined ***)pBVar29 = &PTR_evaluate_0870abc8;
          if (pBVar29 == (BAPCondition *)0x0) {
            uVar9 = extraout_ECX_16;
            std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
            paVar46 = (allocator *)&local_14c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
            std::string::~string((string *)&local_17c);
          }
          BAPATurnTowardsObject::BAPATurnTowardsObject
                    (this_10,param_1,uVar7,0.08726646,pBVar29,(ulonglong)uVar11,iVar14);
          if (this_10 == (BAPATurnTowardsObject *)0x0) {
            pBVar48 = this_10;
            std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
            paVar46 = (allocator *)&local_14c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,pBVar48
                              );
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
            std::string::~string((string *)&local_17c);
          }
          pBVar32 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
          BAPFlowCIf::BAPFlowCIf
                    (pBVar32,(BAPCondition *)this_09,(BAPStatement *)pBVar31,(BAPStatement *)this_10
                     ,*(int *)(this + 8),true);
          pBVar31 = pBVar32;
          if (pBVar32 == (BAPFlowCIf *)0x0) {
            uVar9 = extraout_ECX_17;
            std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
            paVar46 = (allocator *)&local_14c;
            puVar43 = &DAT_08663f96;
            std::string::string((string *)&local_15c,"",paVar46);
            ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,uVar9);
            std::operator<<(local_fc,"AI::Allocation failed");
            ref2::Debug::~Debug(local_10c);
            std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
            std::string::~string((string *)&local_17c);
          }
        }
        pBVar32 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
        BAPFlowCIf::BAPFlowCIf
                  (pBVar32,(BAPCondition *)this_03,local_290,(BAPStatement *)pBVar31,
                   *(int *)(this + 8),true);
        if (pBVar32 == (BAPFlowCIf *)0x0) {
          std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
          paVar46 = (allocator *)&local_14c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,pBVar31);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
          std::string::~string((string *)&local_17c);
        }
        pBVar20 = (BAPConObjectDistance *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
        BAPConObjectDistance::BAPConObjectDistance
                  (pBVar20,uVar7,_DAT_086648e8 + *(float *)(piVar16[3] + 0x18),true,false);
        if (pBVar20 == (BAPConObjectDistance *)0x0) {
          pBVar47 = pBVar20;
          std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
          paVar46 = (allocator *)&local_14c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,pBVar47);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
          std::string::~string((string *)&local_17c);
        }
        pBVar31 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
        uVar33 = BAPFlowCIf::BAPFlowCIf
                           (pBVar31,(BAPCondition *)pBVar20,(BAPStatement *)0x0,
                            (BAPStatement *)pBVar32,*(int *)(this + 8),true);
        uVar9 = extraout_ECX_13;
        if (pBVar31 == (BAPFlowCIf *)0x0) {
          std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
          paVar46 = (allocator *)&local_14c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,&local_15c,0,(string *)&local_17c,puVar43,paVar46,uVar33);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
          std::string::~string((string *)&local_17c);
          uVar9 = extraout_ECX_14;
        }
        (**(code **)(*(int *)this_01 + 0x1c))(this_01,pBVar31,uVar9,uVar9);
      }
      else {
        local_208 = local_188;
        fVar39 = 0.0;
        local_1e4 = 0.0;
        local_1e0 = 0.0;
        local_2f0 = 0.0;
        local_20c = local_18c;
        local_1e8 = local_188 - local_180;
        local_1ec = local_18c - local_184;
        fVar45 = *(float *)(piVar16[3] + 0x18) + *(float *)(piVar16[3] + 0x18) + _DAT_08679588;
        fVar1 = fVar45 - 1.0;
        fVar1 = fVar1 * fVar1;
        fVar2 = local_1ec * local_1ec + local_1e8 * local_1e8;
        if (fVar2 <= _DAT_08665fa0) {
          local_1dc = 1.0;
          local_1d8 = 0.0;
        }
        else {
          local_1dc = local_1ec;
          local_1d8 = local_1e8;
          if (_DAT_08665f9c <= ABS(fVar2 - 1.0)) {
            if (_DAT_0867850c <= ABS(fVar2)) {
              local_1dc = local_1ec * (1.0 / SQRT(fVar2));
              local_1d8 = (1.0 / SQRT(fVar2)) * local_1e8;
            }
            else {
              local_1dc = 0.0;
              local_1d8 = 0.0;
            }
          }
        }
        local_17c = local_1ec;
        local_178 = local_1e8;
        if ((0.0 <= fVar1) && (0.0 <= _DAT_08674bbc)) {
          psVar35 = (string *)&local_1f4;
          do {
            piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
            iVar14 = (**(code **)(*piVar25 + 0x98))(piVar25,2,local_224,local_224);
            local_1f4 = local_18c;
            local_1f0 = local_188;
            local_1fc = local_184;
            local_1f8 = local_180;
            cVar5 = TraceUtils::tracePointOnCircle
                              ((Vec2 *)&local_1dc,(Vec2 *)&local_1fc,(Vec2 *)psVar35,
                               *(int *)(*(int *)(iVar14 + 0x14) + 4),fVar39,fVar45,
                               (Pos2 *)&local_1e4);
            fVar39 = fVar39 * _DAT_086648ec;
            if (0.0 <= fVar39) {
              fVar39 = fVar39 + _DAT_086b6f44;
            }
            if (cVar5 != '\0') {
              local_200 = local_180 - local_1e0;
              local_204 = local_184 - local_1e4;
              fVar2 = local_204 * local_204 + local_200 * local_200;
              local_17c = local_204;
              local_178 = local_200;
              if (local_2f0 < fVar2) {
                local_20c = local_1e4;
                local_208 = local_1e0;
                local_2f0 = fVar2;
              }
            }
          } while ((local_2f0 <= fVar1) && (fVar39 <= _DAT_08674bbc));
        }
        pBVar20 = (BAPConObjectDistance *)
                  MemoryPool::allocate((MemoryPool *)BAPConObjectDistance::s_pool,0x18);
        BAPConObjectDistance::BAPConObjectDistance
                  (pBVar20,uVar7,*(float *)(piVar16[3] + 0x18) + 1.0,true,false);
        if (pBVar20 == (BAPConObjectDistance *)0x0) {
          psVar35 = (string *)&local_16c;
          uVar9 = extraout_ECX;
          std::string::string(psVar35,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar35,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          std::string::~string(psVar35);
        }
        pBVar21 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
        BAPConNot::BAPConNot(pBVar21);
        if (pBVar21 == (BAPConNot *)0x0) {
          psVar35 = (string *)&local_16c;
          uVar9 = extraout_ECX_00;
          std::string::string(psVar35,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,psVar35,puVar43,paVar46,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          std::string::~string(psVar35);
        }
        (**(code **)(*(int *)pBVar21 + 0x10))(pBVar21,pBVar20,psVar35,psVar35);
        ref2::pos2ToPos3XZ((Pos2 *)&local_20c,(Pos3 *)&local_17c);
        this_01 = (BAPCombinerParallel *)
                  MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
        iVar14 = *(int *)(this + 8);
        piVar25 = *(int **)(*(int *)(local_228 + 4) + 0x20);
        iVar17 = (**(code **)(*piVar25 + 0x98))(piVar25,5);
        iVar17 = (**(code **)(**(int **)(iVar17 + 8) + 0x18))(*(int **)(iVar17 + 8));
        piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
        iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2);
        fVar39 = *(float *)(*(int *)(iVar22 + 0x14) + 8);
        piVar25 = *(int **)(*(int *)(local_224 + 4) + 0x20);
        iVar22 = (**(code **)(*piVar25 + 0x98))(piVar25,2);
        BAPAMoveToFinding::BAPAMoveToFinding
                  ((BAPAMoveToFinding *)this_01,param_1,(Pos3 *)&local_17c,
                   *(float *)(*(int *)(iVar22 + 0x14) + 8),fVar39,(BAPCondition *)pBVar21,
                   (longlong)iVar17,iVar14,false,0.0);
        if (this_01 == (BAPCombinerParallel *)0x0) {
          uVar9 = extraout_ECX_01;
          std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
          paVar46 = (allocator *)&local_13c;
          puVar43 = &DAT_08663f96;
          std::string::string((string *)&local_14c,"",paVar46);
          ref2::Debug::Debug(local_10c,4,(string *)&local_14c,0,(string *)&local_16c,puVar43,paVar46
                             ,uVar9);
          std::operator<<(local_fc,"AI::Allocation failed");
          ref2::Debug::~Debug(local_10c);
          std::string::_Rep::_M_dispose((allocator *)(local_14c + -0xc));
          std::string::~string((string *)&local_16c);
        }
      }
      pBVar23 = (BAPIWFire *)MemoryPool::allocate((MemoryPool *)BAPIWFire::s_pool,0x2c);
      iVar14 = *(int *)(this + 8);
      iVar22 = -1;
      BVar38 = this[0x14];
      pBVar44 = (BAPAMoveToFinding *)this_01;
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,this_01);
      BAPIWFire::BAPIWFire
                (pBVar23,*(uint *)(*(int *)(this + 0xc) + iVar17 * 4),(bool)BVar38,bVar37,iVar6,
                 iVar22,(BAPStatement *)pBVar44,iVar14);
      if (pBVar23 == (BAPIWFire *)0x0) {
        std::string::string((string *)&local_17c,"",(allocator *)&local_16c);
        paVar46 = (allocator *)&local_14c;
        puVar43 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar46);
        ref2::Debug::Debug(local_10c,4,(string *)&local_15c,0,(string *)&local_17c,puVar43,paVar46,
                           this_01);
        std::operator<<(local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug(local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_15c + -0xc));
        std::string::~string((string *)&local_17c);
      }
      *(int *)(pBVar23 + 0x28) = local_21c;
      *(BBPFire2dDriver **)(pBVar23 + 4) = this;
      return pBVar23;
    }
    (**(code **)(**(int **)(psVar35 + 0x20) + 0x30))(*(int **)(psVar35 + 0x20));
  }
  return (BAPIWFire *)0x0;
}

