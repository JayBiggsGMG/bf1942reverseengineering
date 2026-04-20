// Original: createPlan
// Cleaned: createPlan
// Address: 0x085D0840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPTakeCoverInfantry::createPlan(dice::bf::ai::Bot*) */

BAPIWTakeCover * __thiscall
dice::bf::ai::BBPTakeCoverInfantry::createPlan(BBPTakeCoverInfantry *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  BAPContext *pBVar7;
  uint uVar8;
  float *pfVar9;
  AIObjectCover *pAVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  BAPCombinerSerial *pBVar14;
  BAPALookAtObject *pBVar15;
  BAPCondition *pBVar16;
  int iVar17;
  BAPCConLookDeviation *pBVar18;
  BAPConNot *pBVar19;
  BAPFlowCWhile *pBVar20;
  BAPAResetControls *pBVar21;
  BAPCombinerParallel *this_00;
  BAPASoldierPose *pBVar22;
  undefined4 *puVar23;
  BAPConOr *this_01;
  undefined4 *puVar24;
  BAPConAnd *this_02;
  BAPConPosition *pBVar25;
  BAPAMoveToFinding *this_03;
  BAPCombinerParallel *this_04;
  BAPConObjectLineOfFire *pBVar26;
  BAPConObjectLineOfFire *pBVar27;
  BAPASoldierPose *pBVar28;
  BAPASoldierPose *pBVar29;
  Bot *this_05;
  BAPFlowCIf *this_06;
  BAPIWTakeCover *pBVar30;
  BAPConLineOfFire *pBVar31;
  BAPConLineOfFire *pBVar32;
  BAPALookInDir *pBVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  BAPAMoveToFinding *pBVar36;
  uint uVar37;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar38;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  allocator *extraout_ECX_07;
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
  BAPAMoveToFinding *extraout_ECX_41;
  string *psVar39;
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
  undefined4 extraout_ECX_60;
  undefined4 extraout_ECX_61;
  undefined4 extraout_ECX_62;
  undefined4 extraout_ECX_63;
  undefined4 extraout_ECX_64;
  undefined4 extraout_ECX_65;
  undefined4 extraout_ECX_66;
  undefined4 extraout_ECX_67;
  undefined4 extraout_ECX_68;
  undefined4 extraout_ECX_69;
  undefined4 extraout_ECX_70;
  undefined4 extraout_ECX_71;
  int *piVar40;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  allocator *extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  int *piVar41;
  BAPIWTakeCover *unaff_ESI;
  allocator *paVar42;
  uint uVar43;
  longdouble lVar44;
  longdouble lVar45;
  longdouble lVar46;
  undefined8 uVar47;
  float fVar48;
  BAPCombinerSerial *pBVar49;
  Debug *pDVar50;
  undefined1 *puVar51;
  int *piVar52;
  bool bVar53;
  BBPTakeCoverInfantry *pBVar54;
  undefined4 uVar55;
  allocator *paVar56;
  BBPTakeCoverInfantry *pBVar57;
  Debug *local_3e4;
  float local_3dc;
  float local_344;
  allocator *local_340;
  uint local_33c;
  uint local_338;
  int local_334;
  int local_330;
  int local_32c;
  int *local_328;
  undefined4 local_314;
  undefined4 local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  allocator *local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac [4];
  ostream local_29c [224];
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_19c;
  float local_198;
  float local_194;
  float local_18c;
  float local_188;
  float local_184;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  allocator *local_164;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  int local_11c [4];
  float local_10c [4];
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc [4];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  
  cVar4 = (**(code **)(*(int *)this + 4))(this,param_1);
  piVar52 = IAIPathfinding::instance;
  if (cVar4 == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar6 != 0) {
      piVar52 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar52 + 0xc))(piVar52);
    }
    pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar7);
    iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar6 != 0) {
      piVar52 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar35 = 0;
      if (piVar52 != (int *)0x0) {
        uVar35 = (**(code **)(*piVar52 + 8))(piVar52);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar35,uVar35);
    }
    return (BAPIWTakeCover *)0x0;
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  uVar43 = *(uint *)(*(int *)(this + 0xc) + iVar6 * 4);
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  cVar4 = *(char *)(iVar6 + *(int *)(this + 0x1c));
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  puVar24 = (undefined4 *)(*(int *)(this + 0x10) + iVar6 * 0xc);
  local_15c = *puVar24;
  local_158 = puVar24[1];
  local_154 = puVar24[2];
  cVar5 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
  if ((((cVar5 != '\0') &&
       (unaff_ESI = (BAPIWTakeCover *)(**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(unaff_ESI + 0x10) == *(int *)(this + 8))) &&
      (iVar6 = (**(code **)(*(int *)unaff_ESI + 0x10))(unaff_ESI), iVar6 == 0xe)) &&
     (iVar6 = (**(code **)(*(int *)unaff_ESI + 0x1c))(unaff_ESI), piVar41 = informationManager,
     iVar6 == 6)) {
    if (cVar4 == '\0') {
      if (unaff_ESI[0x28] == (BAPIWTakeCover)0x0) {
        iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
        pfVar9 = (float *)(*(int *)(this + 0x14) + iVar6 * 0xc);
        local_16c = *(float *)(unaff_ESI + 0x18) - *pfVar9;
        local_168 = *(float *)(unaff_ESI + 0x1c) - pfVar9[1];
        local_164 = (allocator *)(*(float *)(unaff_ESI + 0x20) - pfVar9[2]);
        fVar48 = (float)local_164 * (float)local_164 + local_16c * local_16c + local_168 * local_168
        ;
        fVar1 = _DAT_08674bcc;
LAB_085d5f67:
        local_17c = local_16c;
        local_178 = local_168;
        local_174 = (float)local_164;
        if (fVar48 < fVar1) {
          return unaff_ESI;
        }
      }
    }
    else if (unaff_ESI[0x28] != (BAPIWTakeCover)0x0) {
      iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
      uVar8 = *(uint *)(*(int *)(this + 0x18) + iVar6 * 4);
      uVar37 = uVar8 & 0xffff;
      if ((uVar37 == 0) ||
         (iVar6 = *piVar41 + uVar37 * 8, (uint)*(ushort *)(iVar6 + -2) != uVar8 >> 0x10)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + -8);
      }
      uVar8 = *(uint *)(unaff_ESI + 0x24) & 0xffff;
      if ((uVar8 == 0) ||
         (iVar13 = *informationManager + uVar8 * 8,
         (uint)*(ushort *)(iVar13 + -2) != *(uint *)(unaff_ESI + 0x24) >> 0x10)) {
        piVar41 = (int *)0x0;
      }
      else {
        piVar41 = *(int **)(iVar13 + -8);
      }
      if (((iVar6 != 0) && (piVar41 != (int *)0x0)) && (*(int *)(iVar6 + 0x20) == piVar41[8])) {
        pfVar9 = (float *)(**(code **)(*piVar41 + 0x1c))(piVar41);
        local_16c = *(float *)(unaff_ESI + 0x18) - *pfVar9;
        local_168 = *(float *)(unaff_ESI + 0x1c) - pfVar9[1];
        local_164 = (allocator *)(*(float *)(unaff_ESI + 0x20) - pfVar9[2]);
        fVar48 = (float)local_164 * (float)local_164 + local_16c * local_16c + local_168 * local_168
        ;
        fVar1 = 1.0;
        goto LAB_085d5f67;
      }
    }
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar6 != 0) {
    piVar41 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (piVar41 != (int *)0x0) {
      (**(code **)(*piVar41 + 8))(piVar41);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,unaff_ESI,unaff_ESI);
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar6 != 0) {
    piVar41 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar41 + 0xc))(piVar41);
  }
  pBVar7 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar7);
  piVar41 = informationManager;
  uVar8 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  piVar3 = informationManager;
  if (((uVar8 & 0xffff) == 0) ||
     (iVar6 = *piVar41 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar8 >> 0x10)) {
    local_328 = (int *)0x0;
  }
  else {
    local_328 = *(int **)(iVar6 + -8);
  }
  if (local_328 == (int *)0x0) {
    return (BAPIWTakeCover *)0x0;
  }
  local_32c = 0;
  if (local_328 != (int *)0xffffffdc) {
    local_32c = local_328[0xe];
  }
  if (local_32c == 0) {
    return (BAPIWTakeCover *)0x0;
  }
  local_330 = 0;
  if (local_328 != (int *)0xffffffdc) {
    local_330 = local_328[0xb];
  }
  if (local_330 == 0) {
    return (BAPIWTakeCover *)0x0;
  }
  uVar8 = uVar43 & 0xffff;
  if ((uVar8 == 0) ||
     (iVar6 = *informationManager + uVar8 * 8, (uint)*(ushort *)(iVar6 + -2) != uVar43 >> 0x10)) {
    piVar41 = (int *)0x0;
  }
  else {
    piVar41 = *(int **)(iVar6 + -8);
  }
  local_334 = 0;
  if (piVar41 != (int *)0x0) {
    iVar6 = 0;
    if (piVar41 != (int *)0xffffffdc) {
      iVar6 = piVar41[9];
    }
    if (iVar6 == 0) {
      return (BAPIWTakeCover *)0x0;
    }
    local_334 = 0;
    if (piVar41 != (int *)0xffffffdc) {
      local_334 = piVar41[10];
    }
    if (local_334 == 0) {
      return (BAPIWTakeCover *)0x0;
    }
  }
  if (cVar4 == '\0') {
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    pfVar9 = (float *)(*(int *)(this + 0x14) + iVar6 * 0xc);
  }
  else {
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    uVar43 = *(uint *)(*(int *)(this + 0x18) + iVar6 * 4);
    uVar8 = uVar43 & 0xffff;
    if ((uVar8 == 0) ||
       (iVar6 = *piVar3 + uVar8 * 8, (uint)*(ushort *)(iVar6 + -2) != uVar43 >> 0x10)) {
      piVar40 = (int *)0x0;
    }
    else {
      piVar40 = *(int **)(iVar6 + -8);
    }
    if (piVar40 == (int *)0x0) {
      return (BAPIWTakeCover *)0x0;
    }
    pfVar9 = (float *)(**(code **)(*piVar40 + 0x1c))(piVar40);
  }
  local_14c = *pfVar9;
  local_148 = pfVar9[1];
  local_144 = pfVar9[2];
  if (piVar41 == (int *)0x0) {
    pfVar9 = (float *)(**(code **)(*local_328 + 0x1c))(local_328);
    local_17c = local_14c - *pfVar9;
    local_178 = local_148 - pfVar9[1];
    local_174 = local_144 - pfVar9[2];
    fVar48 = local_17c * local_17c + local_174 * local_174;
    local_2b4 = local_17c;
    local_2b0 = local_174;
    if (_DAT_08665f9c <= ABS(fVar48 - 1.0)) {
      if (_DAT_0867850c <= ABS(fVar48)) {
        local_2b4 = local_17c * (1.0 / SQRT(fVar48));
        local_2b0 = (1.0 / SQRT(fVar48)) * local_174;
      }
      else {
        local_2b4 = 0.0;
        local_2b0 = 0.0;
      }
    }
    local_16c = local_17c;
    local_168 = local_178;
    local_164 = (allocator *)local_174;
    local_13c = local_17c;
    local_138 = local_178;
    local_134 = local_174;
    pfVar9 = (float *)(**(code **)(*local_328 + 0x1c))(local_328);
    local_33c = (uint)ROUND(*pfVar9);
    iVar6 = (**(code **)(*local_328 + 0x1c))(local_328);
    local_340 = (allocator *)(int)ROUND(*(float *)(iVar6 + 8));
    if (ABS(local_2b4) <= _DAT_086b6b04) {
      fVar48 = (float)(int)local_33c;
      local_33c = (uint)ROUND(fVar48 + _DAT_086644b8);
      local_338 = (uint)ROUND(fVar48 - _DAT_086644b8);
      paVar42 = local_340;
      if (0.0 <= local_2ac[0]) {
        paVar42 = (allocator *)(int)ROUND((float)(int)local_340 - _DAT_086644ac);
        goto LAB_085d4437;
      }
    }
    else {
      fVar48 = (float)(int)local_340;
      local_340 = (allocator *)(int)ROUND(fVar48 + _DAT_086644b8);
      paVar42 = (allocator *)(int)ROUND(fVar48 - _DAT_086644b8);
      local_338 = local_33c;
      if (0.0 <= local_2b4) {
        local_338 = (uint)ROUND((float)(int)local_33c - _DAT_086644ac);
        goto LAB_085d4437;
      }
    }
    local_33c = (uint)ROUND((float)(int)local_33c + _DAT_086644ac);
LAB_085d4437:
    iVar6 = (**(code **)(*local_328 + 0x1c))(local_328);
    puVar24 = (undefined4 *)(**(code **)(*local_328 + 0x1c))(local_328);
    lVar44 = (longdouble)
             (**(code **)(*IAIEnvironment::instance + 0x9c))
                       (IAIEnvironment::instance,*puVar24,*(undefined4 *)(iVar6 + 8));
    local_338 = local_338 & 0xffffffffU - ((int)local_338 >> 0x1f);
    local_344 = (float)lVar44;
    uVar43 = (uint)paVar42 & 0xffffffffU - ((int)paVar42 >> 0x1f);
    lVar44 = (longdouble)(**(code **)(*IAISettings::instance + 0x10))(IAISettings::instance);
    if (lVar44 < (longdouble)(int)local_33c) {
      lVar44 = (longdouble)(**(code **)(*IAISettings::instance + 0x10))(IAISettings::instance);
      local_33c = (uint)ROUND(lVar44);
    }
    lVar44 = (longdouble)(**(code **)(*IAISettings::instance + 0x14))(IAISettings::instance);
    if (lVar44 < (longdouble)(int)local_340) {
      lVar44 = (longdouble)(**(code **)(*IAISettings::instance + 0x14))(IAISettings::instance);
      local_340 = (allocator *)(int)ROUND(lVar44);
    }
    pfVar9 = (float *)(**(code **)(*local_328 + 0x1c))(local_328);
    local_16c = *pfVar9;
    local_168 = pfVar9[1];
    local_164 = (allocator *)pfVar9[2];
    paVar42 = local_164;
    for (; (int)uVar43 < (int)local_340; uVar43 = uVar43 + 4) {
      if ((int)local_338 < (int)local_33c) {
        paVar42 = (allocator *)(float)(int)uVar43;
        uVar8 = local_338;
        do {
          fVar48 = (float)(int)uVar8;
          piVar52 = *(int **)(*(int *)(local_330 + 4) + 0x20);
          local_2bc = fVar48;
          local_2b8 = paVar42;
          iVar6 = (**(code **)(*piVar52 + 0x98))(piVar52,2);
          cVar5 = (**(code **)(*IAIPathfinding::instance + 0x78))
                            (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),
                             &local_2bc);
          if ((cVar5 == '\x01') &&
             (lVar44 = (longdouble)
                       (**(code **)(*IAIEnvironment::instance + 0x9c))
                                 (IAIEnvironment::instance,fVar48,paVar42,&local_2bc),
             lVar44 < (longdouble)local_344)) {
            local_344 = (float)lVar44;
            local_16c = fVar48;
            local_168 = local_344;
            local_164 = paVar42;
          }
          uVar8 = uVar8 + 4;
        } while ((int)uVar8 < (int)local_33c);
      }
      paVar42 = local_340;
    }
    paVar56 = paVar42;
    pBVar14 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    pfVar9 = *(float **)(this + 8);
    BAPCombinerSerial::BAPCombinerSerial(pBVar14,(int)pfVar9);
    if (pBVar14 == (BAPCombinerSerial *)0x0) {
      paVar56 = extraout_EDX_10;
      std::string::string((string *)&local_13c,"",(allocator *)&local_12c);
      paVar42 = (allocator *)&local_18c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)local_11c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)local_11c,0,(string *)&local_13c,puVar51,
                         paVar42,paVar56);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      pfVar9 = &local_19c;
      std::string::_Rep::_M_dispose((allocator *)(local_11c[0] + -0xc));
      std::string::~string((string *)&local_13c);
    }
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pfVar9,paVar42,paVar56);
    if (*(char *)(iVar6 + *(int *)(this + 0x1c)) == '\0') {
      pBVar54 = this;
      pBVar57 = this;
      pBVar15 = (BAPALookAtObject *)MemoryPool::allocate((MemoryPool *)BAPALookInDir::s_pool,0x3c);
      iVar6 = *(int *)(this + 8);
      piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
      iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,pBVar54,pBVar57);
      iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
      pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar16 + 4) = 0;
      *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
      if (pBVar16 == (BAPCondition *)0x0) {
        uVar35 = extraout_ECX_69;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                           uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      BAPALookInDir::BAPALookInDir
                ((BAPALookInDir *)pBVar15,(Vec3 *)&local_17c,12.5,pBVar16,(longlong)iVar13,iVar6);
      if (pBVar15 == (BAPALookAtObject *)0x0) {
        uVar35 = extraout_EDX_17;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,(string *)&local_19c,puVar51,
                           paVar42,uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      pBVar18 = (BAPCConLookDeviation *)
                MemoryPool::allocate((MemoryPool *)BAPCConLookDeviation::s_pool,0x14);
      BAPCConLookDeviation::BAPCConLookDeviation(pBVar18,(BAPALook *)pBVar15,716.1972,true);
      if (pBVar18 == (BAPCConLookDeviation *)0x0) {
        uVar35 = extraout_EDX_18;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                           uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      pBVar19 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      BAPConNot::BAPConNot(pBVar19);
      uVar35 = extraout_ECX_70;
      if (pBVar19 == (BAPConNot *)0x0) {
        uVar35 = extraout_EDX_19;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                           uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
        uVar35 = extraout_ECX_71;
      }
      (**(code **)(*(int *)pBVar19 + 0x10))(pBVar19,pBVar18,uVar35,uVar35);
      pBVar20 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
      iVar6 = *(int *)(this + 8);
    }
    else {
      pBVar54 = this;
      pBVar57 = this;
      pBVar15 = (BAPALookAtObject *)
                MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
      iVar6 = *(int *)(this + 8);
      piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
      iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,pBVar54,pBVar57);
      iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
      iVar38 = iVar13 >> 0x1f;
      pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar16 + 4) = 0;
      *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
      if (pBVar16 == (BAPCondition *)0x0) {
        uVar35 = extraout_ECX_50;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                           uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      fVar48 = 0.21816616;
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar6,iVar6);
      BAPALookAtObject::BAPALookAtObject
                (pBVar15,param_1,*(uint *)(*(int *)(this + 0x18) + iVar17 * 4),fVar48,pBVar16,
                 CONCAT44(iVar38,iVar13),iVar6);
      if (pBVar15 == (BAPALookAtObject *)0x0) {
        uVar35 = extraout_EDX_11;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,(string *)&local_19c,puVar51,
                           paVar42,uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      pBVar18 = (BAPCConLookDeviation *)
                MemoryPool::allocate((MemoryPool *)BAPCConLookDeviation::s_pool,0x14);
      BAPCConLookDeviation::BAPCConLookDeviation(pBVar18,(BAPALook *)pBVar15,859.43665,true);
      if (pBVar18 == (BAPCConLookDeviation *)0x0) {
        uVar35 = extraout_EDX_12;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                           uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      pBVar19 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      BAPConNot::BAPConNot(pBVar19);
      uVar35 = extraout_ECX_51;
      if (pBVar19 == (BAPConNot *)0x0) {
        uVar35 = extraout_EDX_13;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                           uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
        uVar35 = extraout_ECX_68;
      }
      (**(code **)(*(int *)pBVar19 + 0x10))(pBVar19,pBVar18,uVar35,uVar35);
      pBVar20 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
      iVar6 = *(int *)(this + 8);
    }
    uVar35 = BAPFlowCWhile::BAPFlowCWhile
                       (pBVar20,(BAPCondition *)pBVar19,(BAPStatement *)pBVar15,iVar6);
    if (pBVar20 == (BAPFlowCWhile *)0x0) {
      uVar35 = extraout_ECX_52;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                         uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      uVar35 = std::string::~string((string *)&local_19c);
    }
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar20,uVar35,uVar35);
    pBVar22 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar35 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar34 = extraout_ECX_53;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                         uVar34);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      std::string::~string((string *)&local_19c);
    }
    uVar35 = BAPASoldierPose::BAPASoldierPose(pBVar22,3,puVar24,uVar35);
    if (pBVar22 == (BAPASoldierPose *)0x0) {
      uVar35 = extraout_ECX_54;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,(string *)&local_19c,puVar51,
                         paVar42,uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      uVar35 = std::string::~string((string *)&local_19c);
    }
    uVar34 = uVar35;
    pBVar36 = (BAPAMoveToFinding *)
              MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
    iVar6 = *(int *)(this + 8);
    piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
    iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,uVar35,uVar34);
    iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x18))(*(int **)(iVar13 + 8));
    pBVar25 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    BAPConPosition::BAPConPosition(pBVar25,(Pos3 *)&local_16c,4.0);
    uVar35 = extraout_ECX_55;
    if (pBVar25 == (BAPConPosition *)0x0) {
      uVar35 = extraout_EDX_14;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                         uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      std::string::~string((string *)&local_19c);
      uVar35 = extraout_ECX_67;
    }
    piVar52 = *(int **)(*(int *)(local_330 + 4) + 0x20);
    iVar38 = (**(code **)(*piVar52 + 0x98))(piVar52,2,uVar35,uVar35);
    fVar48 = *(float *)(*(int *)(iVar38 + 0x14) + 8);
    piVar52 = *(int **)(*(int *)(local_330 + 4) + 0x20);
    iVar38 = (**(code **)(*piVar52 + 0x98))(piVar52,2);
    BAPAMoveToFinding::BAPAMoveToFinding
              (pBVar36,param_1,(Pos3 *)&local_16c,*(float *)(*(int *)(iVar38 + 0x14) + 8),fVar48,
               (BAPCondition *)pBVar25,(longlong)iVar13,iVar6,false,0.0);
    if (pBVar36 == (BAPAMoveToFinding *)0x0) {
      uVar35 = extraout_ECX_56;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                         uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      std::string::~string((string *)&local_19c);
    }
    pBVar21 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    BAPAResetControls::BAPAResetControls(pBVar21,true,false,false,*(int *)(this + 8));
    if (pBVar21 == (BAPAResetControls *)0x0) {
      uVar35 = extraout_ECX_57;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                         uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      std::string::~string((string *)&local_19c);
    }
    pBVar28 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar35 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar34 = extraout_ECX_58;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                         uVar34);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      std::string::~string((string *)&local_19c);
    }
    BAPASoldierPose::BAPASoldierPose(pBVar28,3,puVar24,uVar35);
    uVar34 = extraout_ECX_59;
    if (pBVar28 == (BAPASoldierPose *)0x0) {
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_12c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_13c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                         uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
      std::string::~string((string *)&local_19c);
      uVar34 = extraout_ECX_66;
    }
    if (cVar4 == '\0') {
      uVar35 = uVar34;
      pBVar33 = (BAPALookInDir *)MemoryPool::allocate((MemoryPool *)BAPALookInDir::s_pool,0x3c);
      iVar6 = *(int *)(this + 8);
      piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
      iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,uVar34,uVar35);
      iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
      piVar52 = (int *)0x8;
      pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar16 + 4) = 0;
      *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
      if (pBVar16 == (BAPCondition *)0x0) {
        uVar35 = extraout_ECX_64;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,&local_19c,puVar51,paVar42,
                           uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        piVar52 = local_11c;
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      pfVar9 = (float *)(**(code **)(*local_328 + 0x1c))(local_328,piVar52);
      local_19c = local_14c - *pfVar9;
      local_198 = local_148 - pfVar9[1];
      local_194 = local_144 - pfVar9[2];
      local_18c = local_19c;
      local_188 = local_198;
      local_184 = local_194;
      BAPALookInDir::BAPALookInDir(pBVar33,(Vec3 *)&local_19c,0.01,pBVar16,(longlong)iVar13,iVar6);
      if (pBVar33 == (BAPALookInDir *)0x0) {
        uVar35 = extraout_ECX_65;
        std::string::string((string *)&local_13c,"",(allocator *)&local_12c);
        paVar42 = (allocator *)&local_1ac;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)local_11c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)local_11c,0,(string *)&local_13c,puVar51,
                           paVar42,uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)(local_11c[0] + -0xc));
        std::string::~string((string *)&local_13c);
      }
    }
    else {
      uVar35 = uVar34;
      pBVar33 = (BAPALookInDir *)MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
      iVar6 = *(int *)(this + 8);
      piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
      iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,uVar34,uVar35);
      iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
      iVar38 = iVar13 >> 0x1f;
      pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
      *(undefined4 *)(pBVar16 + 4) = 0;
      *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
      if (pBVar16 == (BAPCondition *)0x0) {
        uVar35 = extraout_ECX_60;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,(string *)&local_19c,puVar51,
                           paVar42,uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
      fVar48 = 0.01;
      iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar16,pBVar16);
      BAPALookAtObject::BAPALookAtObject
                ((BAPALookAtObject *)pBVar33,param_1,*(uint *)(*(int *)(this + 0x18) + iVar17 * 4),
                 fVar48,pBVar16,CONCAT44(iVar38,iVar13),iVar6);
      if (pBVar33 == (BAPALookInDir *)0x0) {
        uVar35 = extraout_EDX_15;
        std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
        paVar42 = (allocator *)&local_12c;
        puVar51 = &DAT_08663f96;
        std::string::string((string *)&local_13c,"",paVar42);
        ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_13c,0,(string *)&local_19c,puVar51,
                           paVar42,uVar35);
        std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
        ref2::Debug::~Debug((Debug *)local_10c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_13c + -0xc));
        std::string::~string((string *)&local_19c);
      }
    }
    pBVar20 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
    iVar6 = *(int *)(this + 8);
    pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    *(undefined4 *)(pBVar16 + 4) = 0;
    *(undefined ***)pBVar16 = &PTR_evaluate_0870abe0;
    if (pBVar16 == (BAPCondition *)0x0) {
      uVar35 = extraout_ECX_61;
      std::string::string((string *)&local_1bc,"",(allocator *)&local_1ac);
      paVar42 = (allocator *)&local_18c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_19c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_19c,0,(string *)&local_1bc,puVar51,
                         paVar42,uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_19c + -0xc));
      std::string::~string((string *)&local_1bc);
    }
    BAPFlowCWhile::BAPFlowCWhile(pBVar20,pBVar16,(BAPStatement *)pBVar33,iVar6);
    pDVar50 = (Debug *)pBVar20;
    if (pBVar20 == (BAPFlowCWhile *)0x0) {
      uVar35 = extraout_EDX_16;
      std::string::string((string *)&local_1bc,"",(allocator *)&local_1ac);
      paVar42 = (allocator *)&local_18c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_19c,"",paVar42);
      pDVar50 = (Debug *)local_10c;
      ref2::Debug::Debug(pDVar50,4,(string *)&local_19c,0,(string *)&local_1bc,puVar51,paVar42,
                         uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(pDVar50);
      std::string::_Rep::_M_dispose((allocator *)((int)local_19c + -0xc));
      std::string::~string((string *)&local_1bc);
    }
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar22,pDVar50,pDVar50);
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar36);
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar21);
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar28);
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar20);
    if (cVar4 == '\0') {
      pBVar30 = (BAPIWTakeCover *)MemoryPool::allocate((MemoryPool *)BAPIWTakeCover::s_pool,0x2c);
      BAPIWTakeCover::BAPIWTakeCover
                (pBVar30,(Pos3 *)&local_14c,(BAPStatement *)pBVar14,*(int *)(this + 8));
      uVar35 = extraout_ECX_63;
    }
    else {
      pBVar30 = (BAPIWTakeCover *)MemoryPool::allocate((MemoryPool *)BAPIWTakeCover::s_pool,0x2c);
      iVar6 = *(int *)(this + 8);
      iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar28);
      BAPIWTakeCover::BAPIWTakeCover
                (pBVar30,*(uint *)(*(int *)(this + 0x18) + iVar13 * 4),(BAPStatement *)pBVar14,iVar6
                );
      uVar35 = extraout_ECX_62;
    }
    if (pBVar30 == (BAPIWTakeCover *)0x0) {
      std::string::string((string *)&local_1bc,"",(allocator *)&local_1ac);
      paVar42 = (allocator *)&local_18c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_19c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_10c,4,(string *)&local_19c,0,(string *)&local_1bc,puVar51,
                         paVar42,uVar35);
      std::operator<<((ostream *)&local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_10c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_19c + -0xc));
      std::string::~string((string *)&local_1bc);
    }
    *(BBPTakeCoverInfantry **)(pBVar30 + 4) = this;
    return pBVar30;
  }
  local_2c4 = 0.0;
  local_2c0 = 0.0;
  piVar40 = *(int **)(*(int *)(local_334 + 4) + 0x20);
  pAVar10 = (AIObjectCover *)(**(code **)(*piVar40 + 0x98))(piVar40,0,piVar3,piVar3);
  uVar47 = AIObjectCover::getPortalCount(pAVar10);
  if ((int)uVar47 == 0) {
    local_19c = 0.0;
    local_198 = 0.0;
    local_194 = 0.0;
    local_1ac = 0.0;
    local_1a8 = 0.0;
    local_1a4 = 0.0;
    (**(code **)(*IAIEnvironment::instance + 0x5c))
              (IAIEnvironment::instance,&local_1bc,&local_1ac,0,0,0,piVar41[8],
               (int)((ulonglong)uVar47 >> 0x20));
    local_30c = local_1bc;
    local_308 = local_1b4;
    local_314 = local_15c;
    local_304 = 0.0;
    local_300 = 0.0;
    local_310 = local_154;
    piVar41 = *(int **)(*(int *)(local_330 + 4) + 0x20);
    iVar6 = (**(code **)(*piVar41 + 0x98))(piVar41,2);
    (**(code **)(*piVar52 + 0x4c))
              (piVar52,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&local_314,&local_30c,&local_304)
    ;
    iVar6 = local_330;
    local_2c4 = local_304;
    local_2c0 = local_300;
  }
  else {
    pfVar11 = (float *)(**(code **)(*piVar41 + 0x28))(piVar41);
    pfVar9 = pfVar11;
    pfVar12 = local_10c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar12 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar12 + 1;
    }
    pfVar9 = local_10c;
    pfVar12 = local_cc;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar12 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar12 + 1;
    }
    local_10c[1] = local_bc;
    local_fc = local_cc[1];
    local_f8 = local_b8;
    local_f4 = local_a8;
    local_ec = local_cc[2];
    local_e8 = local_b4;
    local_e4 = local_a4;
    local_10c[0] = local_cc[0];
    local_10c[2] = local_ac;
    uVar43 = 0;
    uVar8 = 0;
    local_dc = -(local_cc[2] * local_94 + local_9c * local_cc[0] + local_cc[1] * local_98);
    local_e0 = 0;
    local_f0 = 0;
    local_10c[3] = 0.0;
    local_d8 = -(local_bc * local_9c + local_b8 * local_98 + local_b4 * local_94);
    local_d4 = -(local_94 * local_a4 + local_9c * local_ac + local_98 * local_a8);
    local_d0 = 0x3f800000;
    local_1bc = local_cc[0] * local_14c + local_cc[1] * local_148 + local_cc[2] * local_144 +
                local_dc;
    local_1b8 = local_bc * local_14c + local_b8 * local_148 + local_b4 * local_144 + local_d8;
    local_1b4 = local_d4 + local_ac * local_14c + local_148 * local_a8 + local_144 * local_a4;
    local_3dc = _DAT_086b73fc;
    uVar35 = 0;
    while( true ) {
      piVar41 = *(int **)(*(int *)(local_334 + 4) + 0x20);
      pAVar10 = (AIObjectCover *)(**(code **)(*piVar41 + 0x98))(piVar41,0,uVar35,uVar35);
      uVar47 = AIObjectCover::getPortalCount(pAVar10);
      uVar35 = (undefined4)((ulonglong)uVar47 >> 0x20);
      if ((uint)uVar47 <= uVar8) break;
      piVar41 = *(int **)(*(int *)(local_334 + 4) + 0x20);
      pAVar10 = (AIObjectCover *)(**(code **)(*piVar41 + 0x98))(piVar41,0,extraout_ECX,extraout_ECX)
      ;
      pfVar9 = (float *)AIObjectCover::getPortalCenter(pAVar10,uVar8);
      local_19c = local_1bc - *pfVar9;
      local_198 = local_1b8 - pfVar9[1];
      local_194 = local_1b4 - pfVar9[2];
      fVar48 = local_194 * local_194 + local_19c * local_19c + local_198 * local_198;
      local_1ac = local_19c;
      local_1a8 = local_198;
      local_1a4 = local_194;
      if (_DAT_08665f9c <= ABS(fVar48 - 1.0)) {
        if (_DAT_08665f9c <= ABS(fVar48)) {
          fVar48 = 1.0 / SQRT(fVar48);
          local_1ac = local_19c * fVar48;
          local_1a8 = local_198 * fVar48;
          local_1a4 = fVar48 * local_194;
        }
        else {
          local_1ac = 0.0;
          local_1a8 = 0.0;
          local_1a4 = 0.0;
        }
      }
      piVar41 = *(int **)(*(int *)(local_334 + 4) + 0x20);
      pAVar10 = (AIObjectCover *)
                (**(code **)(*piVar41 + 0x98))(piVar41,0,extraout_ECX_00,extraout_ECX_00);
      pfVar9 = (float *)AIObjectCover::getPortalNormal(pAVar10,uVar8);
      fVar48 = local_1a4 * pfVar9[2] + local_1a8 * pfVar9[1] + local_1ac * *pfVar9;
      if (local_3dc < fVar48) {
        uVar43 = uVar8;
        local_3dc = fVar48;
      }
      uVar8 = uVar8 + 1;
      uVar35 = extraout_ECX_01;
    }
    piVar41 = *(int **)(*(int *)(local_334 + 4) + 0x20);
    pAVar10 = (AIObjectCover *)(**(code **)(*piVar41 + 0x98))(piVar41,0,uVar35,uVar35);
    pfVar9 = (float *)AIObjectCover::getPortalCenter(pAVar10,uVar43);
    piVar41 = *(int **)(*(int *)(local_334 + 4) + 0x20);
    pAVar10 = (AIObjectCover *)(**(code **)(*piVar41 + 0x98))(piVar41,0);
    pfVar12 = (float *)AIObjectCover::getPortalNormal(pAVar10,uVar43);
    fVar48 = *pfVar9;
    fVar1 = pfVar9[1];
    fVar2 = pfVar9[2];
    local_2ec = pfVar11[8] * fVar2 + pfVar11[4] * fVar1 + *pfVar11 * fVar48 + pfVar11[0xc];
    local_1a8 = pfVar11[1] * fVar48 + pfVar11[5] * fVar1 + pfVar11[9] * fVar2 + pfVar11[0xd];
    local_2e8 = pfVar11[2] * fVar48 + fVar1 * pfVar11[6] + fVar2 * pfVar11[10] + pfVar11[0xe];
    fVar48 = *pfVar12;
    fVar1 = pfVar12[1];
    fVar2 = pfVar12[2];
    local_2dc = *pfVar11 * fVar48 + pfVar11[4] * fVar1 + pfVar11[8] * fVar2;
    local_198 = pfVar11[1] * fVar48 + pfVar11[5] * fVar1 + pfVar11[9] * fVar2;
    local_2d8 = fVar48 * pfVar11[2] + fVar1 * pfVar11[6] + fVar2 * pfVar11[10];
    local_2e0 = local_2d8 * _DAT_0867926c;
    local_2e4 = local_2dc * _DAT_0867926c;
    local_2cc = 0;
    local_2c8 = 0;
    piVar41 = *(int **)(*(int *)(local_330 + 4) + 0x20);
    local_2d4 = local_2e4;
    local_2d0 = local_2e0;
    local_1ac = local_2ec;
    local_1a4 = local_2e8;
    local_19c = local_2dc;
    local_194 = local_2d8;
    iVar6 = (**(code **)(*piVar41 + 0x98))(piVar41,2);
    cVar5 = (**(code **)(*piVar52 + 0x54))
                      (piVar52,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&local_2ec,&local_2d4,
                       &local_2cc);
    iVar6 = 0;
    if (cVar5 != '\0') {
      local_188 = 0.0;
      local_184 = -local_19c;
      local_18c = local_194;
      local_17c = 0.0;
      local_178 = 0.0;
      local_174 = 0.0;
      if (local_144 * local_184 + local_14c * local_194 + local_148 * 0.0 +
          -(local_184 * local_1a4 + local_194 * local_1ac + local_1a8 * 0.0) <= 0.0) {
        local_12c = local_194 + local_194;
        local_128 = 0.0;
        local_124 = local_184 + local_184;
        piVar41 = *(int **)(*(int *)(local_334 + 4) + 0x20);
        pAVar10 = (AIObjectCover *)(**(code **)(*piVar41 + 0x98))(piVar41,0,0,0);
        lVar44 = (longdouble)AIObjectCover::getPortalXZExtentL(pAVar10,uVar8);
      }
      else {
        local_12c = local_194 + local_194;
        local_124 = local_184 + local_184;
        local_128 = 0.0;
        piVar41 = *(int **)(*(int *)(local_334 + 4) + 0x20);
        pAVar10 = (AIObjectCover *)(**(code **)(*piVar41 + 0x98))(piVar41,0,0,0);
        lVar44 = (longdouble)AIObjectCover::getPortalXZExtentR(pAVar10,uVar8);
      }
      local_13c = (float)((longdouble)local_12c * lVar44);
      lVar45 = (longdouble)local_12c * lVar44 + (longdouble)local_1ac;
      local_134 = (float)(lVar44 * (longdouble)local_124);
      lVar46 = lVar44 * (longdouble)local_124 + (longdouble)local_1a4;
      local_138 = (float)((longdouble)local_128 * lVar44);
      lVar44 = (longdouble)local_128 * lVar44 + (longdouble)local_1a8;
      local_2fc = (float)lVar45;
      local_2f8 = (float)lVar46;
      local_2f4 = 0.0;
      local_2f0 = 0.0;
      local_16c = (float)lVar45;
      local_168 = (float)lVar44;
      local_164 = (allocator *)(float)lVar46;
      local_178 = (float)lVar44;
      piVar41 = *(int **)(*(int *)(local_330 + 4) + 0x20);
      local_17c = local_2fc;
      local_174 = local_2f8;
      iVar6 = (**(code **)(*piVar41 + 0x98))(piVar41,2);
      (**(code **)(*piVar52 + 0x4c))
                (piVar52,*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4),&local_2cc,&local_2fc,
                 &local_2f4);
      iVar6 = local_330;
      local_2c4 = local_2f4;
      local_2c0 = local_2f0;
    }
  }
  piVar52 = *(int **)(*(int *)(local_330 + 4) + 0x20);
  iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,2,iVar6,iVar6);
  fVar48 = *(float *)(*(int *)(iVar13 + 0x14) + 8);
  if ((float)_DAT_08674604 <= fVar48) {
    local_3e4 = (Debug *)(fVar48 * _DAT_086648e8);
  }
  else {
    local_3e4 = _DAT_08674604;
  }
  pfVar9 = (float *)(**(code **)(*local_328 + 0x1c))(local_328);
  local_1bc = local_14c - *pfVar9;
  local_1b8 = local_148 - pfVar9[1];
  local_1b4 = local_144 - pfVar9[2];
  local_1ac = local_1bc;
  local_1a8 = local_1b8;
  local_1a4 = local_1b4;
  local_19c = local_1bc;
  local_198 = local_1b8;
  local_194 = local_1b4;
  pBVar14 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  pfVar9 = *(float **)(this + 8);
  BAPCombinerSerial::BAPCombinerSerial(pBVar14,(int)pfVar9);
  if (pBVar14 == (BAPCombinerSerial *)0x0) {
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,iVar6)
    ;
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    pfVar9 = &local_16c;
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pfVar9);
  if (*(char *)(iVar6 + *(int *)(this + 0x1c)) == '\0') {
    pfVar9 = (float *)(**(code **)(*local_328 + 0x1c))(local_328);
    local_1ac = local_14c - *pfVar9;
    local_1a8 = local_148 - pfVar9[1];
    local_1a4 = local_144 - pfVar9[2];
    local_19c = local_1ac;
    local_198 = local_1a8;
    local_194 = local_1a4;
    local_18c = local_1ac;
    local_188 = local_1a8;
    local_184 = local_1a4;
    pBVar33 = (BAPALookInDir *)MemoryPool::allocate((MemoryPool *)BAPALookInDir::s_pool,0x3c);
    iVar6 = *(int *)(this + 8);
    piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
    iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5);
    iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
    pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar16 + 4) = 0;
    *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
    if (pBVar16 == (BAPCondition *)0x0) {
      uVar35 = extraout_ECX_44;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_16c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_17c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_17c,0,&local_19c,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_17c + -0xc));
      std::string::~string((string *)&local_19c);
    }
    BAPALookInDir::BAPALookInDir(pBVar33,(Vec3 *)&local_1ac,12.5,pBVar16,(longlong)iVar13,iVar6);
    if (pBVar33 == (BAPALookInDir *)0x0) {
      uVar35 = extraout_ECX_45;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_16c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_17c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_17c,0,(string *)&local_19c,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_17c + -0xc));
      std::string::~string((string *)&local_19c);
    }
    pBVar18 = (BAPCConLookDeviation *)
              MemoryPool::allocate((MemoryPool *)BAPCConLookDeviation::s_pool,0x14);
    BAPCConLookDeviation::BAPCConLookDeviation(pBVar18,(BAPALook *)pBVar33,716.1972,true);
    if (pBVar18 == (BAPCConLookDeviation *)0x0) {
      uVar35 = extraout_ECX_46;
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_16c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_17c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_17c,0,&local_19c,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_17c + -0xc));
      std::string::~string((string *)&local_19c);
    }
    pBVar19 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
    uVar34 = BAPConNot::BAPConNot(pBVar19);
    uVar35 = extraout_ECX_47;
    if (pBVar19 == (BAPConNot *)0x0) {
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_16c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_17c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_17c,0,&local_19c,puVar51,paVar42,
                         uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_17c + -0xc));
      std::string::~string((string *)&local_19c);
      uVar35 = extraout_ECX_49;
    }
    (**(code **)(*(int *)pBVar19 + 0x10))(pBVar19,pBVar18,uVar35,uVar35);
    pBVar20 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
    uVar34 = BAPFlowCWhile::BAPFlowCWhile
                       (pBVar20,(BAPCondition *)pBVar19,(BAPStatement *)pBVar33,*(int *)(this + 8));
    uVar35 = extraout_ECX_48;
    if (pBVar20 == (BAPFlowCWhile *)0x0) {
      std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
      paVar42 = (allocator *)&local_16c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_17c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_17c,0,&local_19c,puVar51,paVar42,
                         uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_17c + -0xc));
      psVar39 = (string *)&local_19c;
      goto LAB_085d3902;
    }
  }
  else {
    pBVar54 = this;
    pBVar57 = this;
    pBVar15 = (BAPALookAtObject *)MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
    iVar6 = *(int *)(this + 8);
    piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
    iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,pBVar54,pBVar57);
    iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
    iVar38 = iVar13 >> 0x1f;
    pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar16 + 4) = 0;
    *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
    if (pBVar16 == (BAPCondition *)0x0) {
      uVar35 = extraout_ECX_02;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    fVar48 = 0.21816616;
    iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,iVar6,iVar6);
    BAPALookAtObject::BAPALookAtObject
              (pBVar15,param_1,*(uint *)(*(int *)(this + 0x18) + iVar17 * 4),fVar48,pBVar16,
               CONCAT44(iVar38,iVar13),iVar6);
    if (pBVar15 == (BAPALookAtObject *)0x0) {
      uVar35 = extraout_EDX;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar18 = (BAPCConLookDeviation *)
              MemoryPool::allocate((MemoryPool *)BAPCConLookDeviation::s_pool,0x14);
    BAPCConLookDeviation::BAPCConLookDeviation(pBVar18,(BAPALook *)pBVar15,859.43665,true);
    if (pBVar18 == (BAPCConLookDeviation *)0x0) {
      uVar35 = extraout_EDX_00;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar19 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
    BAPConNot::BAPConNot(pBVar19);
    uVar35 = extraout_ECX_03;
    if (pBVar19 == (BAPConNot *)0x0) {
      uVar35 = extraout_EDX_01;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
      uVar35 = extraout_ECX_43;
    }
    (**(code **)(*(int *)pBVar19 + 0x10))(pBVar19,pBVar18,uVar35,uVar35);
    pBVar20 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
    BAPFlowCWhile::BAPFlowCWhile
              (pBVar20,(BAPCondition *)pBVar19,(BAPStatement *)pBVar15,*(int *)(this + 8));
    uVar35 = extraout_ECX_04;
    if (pBVar20 == (BAPFlowCWhile *)0x0) {
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      psVar39 = (string *)&local_1ac;
LAB_085d3902:
      std::string::~string(psVar39);
      uVar35 = extraout_ECX_42;
    }
  }
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar20,uVar35,uVar35);
  pBVar21 = (BAPAResetControls *)MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
  BAPAResetControls::BAPAResetControls(pBVar21,true,false,true,*(int *)(this + 8));
  if (pBVar21 == (BAPAResetControls *)0x0) {
    uVar35 = extraout_ECX_05;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  this_00 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  BAPCombinerParallel::BAPCombinerParallel(this_00,*(int *)(this + 8),false);
  if (this_00 == (BAPCombinerParallel *)0x0) {
    uVar35 = extraout_ECX_06;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  pDVar50 = (Debug *)0x40;
  pBVar22 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
  uVar35 = *(undefined4 *)(this + 8);
  uVar47 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
  uVar34 = (undefined4)((ulonglong)uVar47 >> 0x20);
  puVar24 = (undefined4 *)uVar47;
  puVar24[1] = 0;
  *puVar24 = &PTR_evaluate_0870abc8;
  if (puVar24 == (undefined4 *)0x0) {
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    pDVar50 = (Debug *)local_2ac;
    ref2::Debug::Debug(pDVar50,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,uVar34);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug(pDVar50);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  pfVar9 = (float *)0x8;
  paVar42 = (allocator *)pDVar50;
  puVar23 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
  puVar23[1] = 0;
  *puVar23 = &PTR_evaluate_0870abe0;
  if (puVar23 == (undefined4 *)0x0) {
    paVar42 = extraout_ECX_07;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    pDVar50 = (Debug *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",(allocator *)pDVar50);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,pDVar50,
                       paVar42);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    pfVar9 = &local_16c;
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  BAPASoldierPose::BAPASoldierPose(pBVar22,1,3,5,2,0,puVar23,puVar24,uVar35,pfVar9,pDVar50,paVar42);
  if (pBVar22 == (BAPASoldierPose *)0x0) {
    uVar35 = extraout_ECX_08;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  this_01 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
  BAPConOr::BAPConOr(this_01);
  if (this_01 == (BAPConOr *)0x0) {
    uVar35 = extraout_ECX_09;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
  puVar24[1] = 0;
  *puVar24 = &PTR_evaluate_0870abc8;
  this_02 = (BAPConAnd *)MemoryPool::allocate((MemoryPool *)BAPConAnd::s_pool,0xc);
  BAPConAnd::BAPConAnd(this_02);
  if (this_02 == (BAPConAnd *)0x0) {
    uVar35 = extraout_ECX_10;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  puVar23 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConEndOfPath::s_pool,8);
  puVar23[1] = 0;
  *puVar23 = &PTR_evaluate_0870c4f8;
  if (puVar23 == (undefined4 *)0x0) {
    uVar35 = extraout_ECX_11;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  pBVar25 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
  BAPConPosition::BAPConPosition(pBVar25,(Pos2 *)&local_2c4,(float)local_3e4);
  if (pBVar25 == (BAPConPosition *)0x0) {
    uVar35 = extraout_ECX_12;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    local_3e4 = (Debug *)local_2ac;
    ref2::Debug::Debug(local_3e4,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_3e4);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  (**(code **)(*(int *)this_02 + 0x10))(this_02,puVar23,local_3e4,local_3e4);
  (**(code **)(*(int *)this_02 + 0x10))(this_02,pBVar25);
  (**(code **)(*(int *)this_01 + 0x10))(this_01,puVar24);
  (**(code **)(*(int *)this_01 + 0x10))(this_01,this_02);
  this_03 = (BAPAMoveToFinding *)MemoryPool::allocate((MemoryPool *)BAPAMoveToFinding::s_pool,0xa4);
  iVar6 = *(int *)(this + 8);
  piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
  iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5);
  iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x18))(*(int **)(iVar13 + 8));
  piVar52 = *(int **)(*(int *)(local_330 + 4) + 0x20);
  iVar38 = (**(code **)(*piVar52 + 0x98))(piVar52,2);
  fVar48 = *(float *)(*(int *)(iVar38 + 0x14) + 8);
  piVar52 = *(int **)(*(int *)(local_330 + 4) + 0x20);
  iVar38 = (**(code **)(*piVar52 + 0x98))(piVar52,2);
  local_1ac = local_2c4;
  local_1a8 = 0.0;
  local_1a4 = local_2c0;
  BAPAMoveToFinding::BAPAMoveToFinding
            (this_03,param_1,(Pos3 *)&local_1ac,*(float *)(*(int *)(iVar38 + 0x14) + 8),fVar48,
             (BAPCondition *)this_01,(longlong)iVar13,iVar6,false,0.0);
  pBVar36 = this_03;
  if (this_03 == (BAPAMoveToFinding *)0x0) {
    uVar35 = extraout_EDX_02;
    std::string::string((string *)&local_19c,"",(allocator *)&local_18c);
    paVar42 = (allocator *)&local_16c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_17c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_17c,0,(string *)&local_19c,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_17c + -0xc));
    std::string::~string((string *)&local_19c);
    pBVar36 = extraout_ECX_41;
  }
  (**(code **)(*(int *)this_00 + 0x1c))(this_00,pBVar22,pBVar36,pBVar36);
  (**(code **)(*(int *)this_00 + 0x1c))(this_00,this_03);
  this_04 = (BAPCombinerParallel *)
            MemoryPool::allocate((MemoryPool *)BAPCombinerParallel::s_pool,0x24);
  pfVar9 = *(float **)(this + 8);
  BAPCombinerParallel::BAPCombinerParallel(this_04,(int)pfVar9,false);
  if (this_04 == (BAPCombinerParallel *)0x0) {
    uVar35 = extraout_ECX_13;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,uVar35
                      );
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    pfVar9 = &local_16c;
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  if (cVar4 == '\0') {
    pBVar31 = (BAPConLineOfFire *)MemoryPool::allocate((MemoryPool *)BAPConLineOfFire::s_pool,0x1c);
    BAPConLineOfFire::BAPConLineOfFire(pBVar31,&local_14c,0,1);
    if (pBVar31 == (BAPConLineOfFire *)0x0) {
      uVar35 = extraout_ECX_34;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar26 = (BAPConObjectLineOfFire *)
              MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar35 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar34 = extraout_ECX_35;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    BAPASoldierPose::BAPASoldierPose((BAPASoldierPose *)pBVar26,1,puVar24,uVar35);
    if (pBVar26 == (BAPConObjectLineOfFire *)0x0) {
      uVar35 = extraout_ECX_36;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar32 = (BAPConLineOfFire *)MemoryPool::allocate((MemoryPool *)BAPConLineOfFire::s_pool,0x1c);
    BAPConLineOfFire::BAPConLineOfFire(pBVar32,&local_14c,0,2);
    if (pBVar32 == (BAPConLineOfFire *)0x0) {
      uVar35 = extraout_ECX_37;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar22 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar35 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar34 = extraout_ECX_38;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    BAPASoldierPose::BAPASoldierPose(pBVar22,2,puVar24,uVar35);
    if (pBVar22 == (BAPASoldierPose *)0x0) {
      uVar35 = extraout_ECX_39;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar28 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar35 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar34 = extraout_ECX_40;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    BAPASoldierPose::BAPASoldierPose(pBVar28,3,puVar24,uVar35);
    if (pBVar28 == (BAPASoldierPose *)0x0) {
      uVar35 = extraout_EDX_07;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    this_05 = (Bot *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    BAPFlowCIf::BAPFlowCIf
              ((BAPFlowCIf *)this_05,(BAPCondition *)pBVar32,(BAPStatement *)pBVar28,
               (BAPStatement *)pBVar22,*(int *)(this + 8),false);
    if (this_05 == (Bot *)0x0) {
      uVar35 = extraout_EDX_08;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    this_06 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    BAPFlowCIf::BAPFlowCIf
              (this_06,(BAPCondition *)pBVar31,(BAPStatement *)this_05,(BAPStatement *)pBVar26,
               *(int *)(this + 8),false);
    if (this_06 == (BAPFlowCIf *)0x0) {
      uVar35 = extraout_EDX_09;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      goto LAB_085d252f;
    }
  }
  else {
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pfVar9);
    uVar35 = *(undefined4 *)(*(int *)(this + 0x18) + iVar6 * 4);
    pBVar26 = (BAPConObjectLineOfFire *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectLineOfFire::s_pool,0x14);
    BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar26,uVar35,0,1);
    if (pBVar26 == (BAPConObjectLineOfFire *)0x0) {
      uVar34 = extraout_ECX_14;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar22 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar34 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar55 = extraout_ECX_15;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar55);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    BAPASoldierPose::BAPASoldierPose(pBVar22,1,puVar24,uVar34);
    if (pBVar22 == (BAPASoldierPose *)0x0) {
      uVar34 = extraout_ECX_16;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar27 = (BAPConObjectLineOfFire *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectLineOfFire::s_pool,0x14);
    BAPConObjectLineOfFire::BAPConObjectLineOfFire(pBVar27,uVar35,0,2);
    if (pBVar27 == (BAPConObjectLineOfFire *)0x0) {
      uVar35 = extraout_ECX_17;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar28 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar35 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar34 = extraout_ECX_18;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    BAPASoldierPose::BAPASoldierPose(pBVar28,2,puVar24,uVar35);
    if (pBVar28 == (BAPASoldierPose *)0x0) {
      uVar35 = extraout_ECX_19;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pBVar29 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar35 = *(undefined4 *)(this + 8);
    puVar24 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar24[1] = 0;
    *puVar24 = &PTR_evaluate_0870abe0;
    if (puVar24 == (undefined4 *)0x0) {
      uVar34 = extraout_ECX_20;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar34);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    BAPASoldierPose::BAPASoldierPose(pBVar29,3,puVar24,uVar35);
    if (pBVar29 == (BAPASoldierPose *)0x0) {
      uVar35 = extraout_EDX_03;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    this_05 = (Bot *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    BAPFlowCIf::BAPFlowCIf
              ((BAPFlowCIf *)this_05,(BAPCondition *)pBVar27,(BAPStatement *)pBVar29,
               (BAPStatement *)pBVar28,*(int *)(this + 8),false);
    if (this_05 == (Bot *)0x0) {
      uVar35 = extraout_EDX_04;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    this_06 = (BAPFlowCIf *)MemoryPool::allocate((MemoryPool *)BAPFlowCIf::s_pool,0x28);
    BAPFlowCIf::BAPFlowCIf
              (this_06,(BAPCondition *)pBVar26,(BAPStatement *)this_05,(BAPStatement *)pBVar22,
               *(int *)(this + 8),false);
    if (this_06 == (BAPFlowCIf *)0x0) {
      uVar35 = extraout_ECX_21;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
LAB_085d252f:
      this_05 = (Bot *)&local_1ac;
      pBVar26 = (BAPConObjectLineOfFire *)local_2ac;
      std::string::~string((string *)this_05);
    }
  }
  (**(code **)(*(int *)this_04 + 0x1c))(this_04,this_06,this_06,this_06);
  if (cVar4 == '\0') {
    pBVar27 = (BAPConObjectLineOfFire *)
              MemoryPool::allocate((MemoryPool *)BAPConLineOfFire::s_pool,0x1c);
    BAPConLineOfFire::BAPConLineOfFire((BAPConLineOfFire *)pBVar27,(Pos3 *)&local_14c,false);
    if (pBVar27 == (BAPConObjectLineOfFire *)0x0) {
      uVar35 = extraout_ECX_33;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      goto LAB_085d23ec;
    }
  }
  else {
    pBVar27 = (BAPConObjectLineOfFire *)
              MemoryPool::allocate((MemoryPool *)BAPConObjectLineOfFire::s_pool,0x14);
    bVar53 = false;
    this_05 = param_1;
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,extraout_ECX_22,0,pBVar26);
    BAPConObjectLineOfFire::BAPConObjectLineOfFire
              (pBVar27,*(uint *)(*(int *)(this + 0x18) + iVar6 * 4),bVar53);
    if (pBVar27 == (BAPConObjectLineOfFire *)0x0) {
      uVar35 = extraout_ECX_23;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                         paVar42,uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
LAB_085d23ec:
      this_05 = (Bot *)&local_1ac;
      std::string::~string((string *)this_05);
    }
  }
  pBVar19 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
  BAPConNot::BAPConNot(pBVar19,(BAPCondition *)pBVar27);
  uVar35 = extraout_ECX_24;
  if (pBVar19 == (BAPConNot *)0x0) {
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                       this_05);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
    uVar35 = extraout_ECX_32;
  }
  if (cVar4 == '\0') {
    uVar34 = uVar35;
    pBVar15 = (BAPALookAtObject *)MemoryPool::allocate((MemoryPool *)BAPALookInDir::s_pool,0x3c);
    iVar6 = *(int *)(this + 8);
    piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
    iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,uVar35,uVar34);
    iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
    pfVar9 = (float *)0x8;
    pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar16 + 4) = 0;
    *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
    if (pBVar16 == (BAPCondition *)0x0) {
      uVar35 = extraout_ECX_30;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      pfVar9 = &local_16c;
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    pfVar9 = (float *)(**(code **)(*local_328 + 0x1c))(local_328,pfVar9);
    local_1ac = local_14c - *pfVar9;
    local_1a8 = local_148 - pfVar9[1];
    local_1a4 = local_144 - pfVar9[2];
    local_19c = local_1ac;
    local_198 = local_1a8;
    local_194 = local_1a4;
    BAPALookInDir::BAPALookInDir
              ((BAPALookInDir *)pBVar15,(Vec3 *)&local_1ac,0.01,pBVar16,(longlong)iVar13,iVar6);
    if (pBVar15 != (BAPALookAtObject *)0x0) goto LAB_085d1d48;
    psVar39 = (string *)&local_18c;
    uVar35 = extraout_ECX_31;
    std::string::string(psVar39,"",(allocator *)&local_17c);
    paVar42 = (allocator *)&local_13c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_16c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_16c,0,psVar39,puVar51,paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_16c + -0xc));
  }
  else {
    uVar34 = uVar35;
    pBVar15 = (BAPALookAtObject *)MemoryPool::allocate((MemoryPool *)BAPALookAtObject::s_pool,0x38);
    iVar6 = *(int *)(this + 8);
    piVar52 = *(int **)(*(int *)(local_32c + 4) + 0x20);
    iVar13 = (**(code **)(*piVar52 + 0x98))(piVar52,5,uVar35,uVar34);
    iVar13 = (**(code **)(**(int **)(iVar13 + 8) + 0x20))(*(int **)(iVar13 + 8));
    iVar38 = iVar13 >> 0x1f;
    pBVar16 = (BAPCondition *)MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    *(undefined4 *)(pBVar16 + 4) = 0;
    *(undefined ***)pBVar16 = &PTR_evaluate_0870abc8;
    if (pBVar16 == (BAPCondition *)0x0) {
      uVar35 = extraout_ECX_25;
      std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
      paVar42 = (allocator *)&local_17c;
      puVar51 = &DAT_08663f96;
      std::string::string((string *)&local_18c,"",paVar42);
      ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,
                         uVar35);
      std::operator<<(local_29c,"AI::Allocation failed");
      ref2::Debug::~Debug((Debug *)local_2ac);
      std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
      std::string::~string((string *)&local_1ac);
    }
    fVar48 = 0.01;
    iVar17 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar16,pBVar16);
    BAPALookAtObject::BAPALookAtObject
              (pBVar15,param_1,*(uint *)(*(int *)(this + 0x18) + iVar17 * 4),fVar48,pBVar16,
               CONCAT44(iVar38,iVar13),iVar6);
    if (pBVar15 != (BAPALookAtObject *)0x0) goto LAB_085d1d48;
    uVar35 = extraout_EDX_05;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,uVar35
                      );
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    psVar39 = (string *)&local_1ac;
  }
  std::string::~string(psVar39);
LAB_085d1d48:
  pBVar20 = (BAPFlowCWhile *)MemoryPool::allocate((MemoryPool *)BAPFlowCWhile::s_pool,0x20);
  BAPFlowCWhile::BAPFlowCWhile
            (pBVar20,(BAPCondition *)pBVar19,(BAPStatement *)pBVar15,*(int *)(this + 8));
  uVar35 = extraout_ECX_26;
  if (pBVar20 == (BAPFlowCWhile *)0x0) {
    uVar35 = extraout_EDX_06;
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,&local_1ac,puVar51,paVar42,uVar35
                      );
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
    uVar35 = extraout_ECX_29;
  }
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar21,uVar35,uVar35);
  pBVar49 = pBVar14;
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,this_00);
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,this_04);
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar20);
  if (cVar4 == '\0') {
    pBVar30 = (BAPIWTakeCover *)MemoryPool::allocate((MemoryPool *)BAPIWTakeCover::s_pool,0x2c);
    BAPIWTakeCover::BAPIWTakeCover
              (pBVar30,(Pos3 *)&local_14c,(BAPStatement *)pBVar14,*(int *)(this + 8));
    uVar35 = extraout_ECX_28;
  }
  else {
    pBVar30 = (BAPIWTakeCover *)MemoryPool::allocate((MemoryPool *)BAPIWTakeCover::s_pool,0x2c);
    iVar6 = *(int *)(this + 8);
    iVar13 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,pBVar49);
    BAPIWTakeCover::BAPIWTakeCover
              (pBVar30,*(uint *)(*(int *)(this + 0x18) + iVar13 * 4),(BAPStatement *)pBVar14,iVar6);
    uVar35 = extraout_ECX_27;
  }
  if (pBVar30 == (BAPIWTakeCover *)0x0) {
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    paVar42 = (allocator *)&local_17c;
    puVar51 = &DAT_08663f96;
    std::string::string((string *)&local_18c,"",paVar42);
    ref2::Debug::Debug((Debug *)local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac,puVar51,
                       paVar42,uVar35);
    std::operator<<(local_29c,"AI::Allocation failed");
    ref2::Debug::~Debug((Debug *)local_2ac);
    std::string::_Rep::_M_dispose((allocator *)((int)local_18c + -0xc));
    std::string::~string((string *)&local_1ac);
  }
  *(BBPTakeCoverInfantry **)(pBVar30 + 4) = this;
  return pBVar30;
}

