// Original: createPlan
// Cleaned: createPlan
// Address: 0x0858F470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPAvoidCollisionInfantery::createPlan(dice::bf::ai::Bot*) */

BAPCombinerSerial * __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::createPlan(BBPAvoidCollisionInfantery *this,Bot *param_1)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  BAPContext *pBVar5;
  uint uVar6;
  uint uVar7;
  Pos3 *pPVar8;
  Vec3 *pVVar9;
  int iVar10;
  undefined2 uVar19;
  BAPConTime *pBVar11;
  undefined4 uVar12;
  BAPAMoveToDirect *pBVar13;
  BAPCombinerSerial *pBVar14;
  BAPASoldierPose *pBVar15;
  undefined4 *puVar16;
  BAPConPosition *pBVar17;
  float *pfVar18;
  BAPConObjectSpeed *this_00;
  BAPConNot *this_01;
  BAPConOr *this_02;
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
  int *piVar20;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  Debug *this_03;
  int *piVar21;
  string *this_04;
  int *piVar22;
  ushort uVar23;
  longdouble lVar24;
  allocator *paVar25;
  Pos2 *pPVar26;
  Vec2 *pVVar27;
  undefined1 *puVar28;
  float fVar29;
  bool bVar30;
  Pos2 *pPVar31;
  bool bVar32;
  undefined4 uVar33;
  int *local_28c;
  byte local_284;
  float local_280;
  float local_27c;
  BAPAMoveToDirect *local_278;
  BAPAMoveToDirect *local_274;
  BAPConObjectSpeed *local_270;
  undefined4 local_26c;
  undefined4 local_268;
  BAPConPosition *local_264;
  BAPConTime *local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  BAPConPosition *local_248;
  int *local_244;
  float local_240;
  float local_23c;
  float local_238;
  undefined4 local_234;
  undefined4 local_230;
  int *local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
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
  float local_1d4;
  float local_1d0;
  int *local_1cc [4];
  void *local_1bc [4];
  int local_1ac [6];
  float local_194;
  float local_190;
  int *local_18c;
  float local_188;
  int *local_17c;
  float local_178;
  float local_174;
  int *local_16c [4];
  float local_15c;
  float local_158;
  float local_154;
  allocator local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  Pos3 local_4c [16];
  int *local_3c [4];
  void *local_2c [7];
  
  local_2c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  local_3c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  *local_3c[0] = (int)local_3c[0];
  local_3c[0][1] = (int)local_3c[0];
  local_1d4 = 0.0;
  local_1d0 = 0.0;
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1e4 = 0.0;
  local_1e0 = 0.0;
  local_1ec = 0.0;
  local_1e8 = 0.0;
  local_1f4 = 0.0;
  local_1f0 = 0.0;
  local_1fc = 0.0;
  local_1f8 = 0.0;
  local_204 = 0;
  local_200 = 0;
  local_20c = 0;
  local_208 = 0;
  local_214 = 0;
  local_210 = 0;
  local_21c = 0.0;
  local_218 = 0.0;
  local_224 = 0.0;
  local_220 = 0.0;
  local_22c = (int *)0x0;
  local_228 = 0.0;
  bVar2 = false;
  local_234 = 0;
  local_230 = 0;
  local_23c = 0.0;
  local_238 = 0.0;
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar4 + *(int *)(this + 4)) == '\0') {
    iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar4 != 0) {
      piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar20 + 0xc))(piVar20);
    }
    pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar5);
    iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar4 != 0) {
      piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar12 = extraout_ECX_14;
      if (piVar20 != (int *)0x0) {
        (**(code **)(*piVar20 + 8))(piVar20);
        uVar12 = extraout_ECX_15;
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar12,uVar12);
    }
LAB_08591863:
    std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
              ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                *)local_3c);
    std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
    std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
              ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>
                *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
    return (BAPCombinerSerial *)0x0;
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar4 != 0) {
    piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 8))(piVar20);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0);
  }
  iVar4 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar4 != 0) {
    piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar20 + 0xc))(piVar20);
  }
  pBVar5 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar5);
  piVar21 = informationManager;
  iVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  piVar20 = informationManager;
  uVar7 = *(uint *)(*(int *)(this + 0xc) + iVar4 * 4);
  uVar6 = uVar7 & 0xffff;
  if ((uVar6 == 0) || (iVar4 = *piVar21 + uVar6 * 8, (uint)*(ushort *)(iVar4 + -2) != uVar7 >> 0x10)
     ) {
    piVar21 = (int *)0x0;
  }
  else {
    piVar21 = *(int **)(iVar4 + -8);
  }
  if (piVar21 == (int *)0x0) goto LAB_08591863;
  uVar7 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  piVar20 = (int *)*piVar20;
  if (((uVar7 & 0xffff) == 0) ||
     (piVar20 = piVar20 + (uVar7 & 0xffff) * 2,
     (uint)*(ushort *)((int)piVar20 + -2) != uVar7 >> 0x10)) {
    piVar22 = (int *)0x0;
  }
  else {
    piVar22 = (int *)piVar20[-2];
  }
  local_28c = (int *)0x0;
  if (piVar22 != (int *)0xffffffdc) {
    piVar20 = (int *)piVar22[0xb];
    local_28c = piVar20;
  }
  pPVar26 = (Pos2 *)&local_1dc;
  pPVar8 = (Pos3 *)(**(code **)(*piVar22 + 0x1c))(piVar22,pPVar26,piVar20,piVar20);
  ref2::pos3ToPos2XZ(pPVar8,pPVar26);
  pPVar26 = (Pos2 *)&local_1d4;
  pPVar8 = (Pos3 *)(**(code **)(*piVar21 + 0x1c))(piVar21);
  ref2::pos3ToPos2XZ(pPVar8,pPVar26);
  pVVar27 = (Vec2 *)&local_1e4;
  pVVar9 = (Vec3 *)(**(code **)(*local_28c + 0x14))(local_28c);
  ref2::vec3ToVec2XZ(pVVar9,pVVar27);
  piVar20 = (int *)0x0;
  if (piVar21 != (int *)0xffffffdc) {
    piVar20 = (int *)piVar21[0xb];
  }
  pVVar9 = (Vec3 *)(**(code **)(*piVar20 + 0x14))(piVar20);
  ref2::vec3ToVec2XZ(pVVar9,(Vec2 *)&local_1f4);
  local_238 = local_1f0;
  local_23c = local_1f4;
  fVar1 = local_1f4 * local_1f4 + local_1f0 * local_1f0;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar1)) {
      local_238 = local_1f0 * (1.0 / SQRT(fVar1));
      local_23c = local_1f4 * (1.0 / SQRT(fVar1));
    }
    else {
      local_23c = 0.0;
      local_238 = 0.0;
    }
  }
  local_220 = local_1e0 * _DAT_086b6770;
  local_224 = local_1e4 * _DAT_086b6770 + local_220;
  local_21c = local_1e4 * _DAT_086b6770 - local_220;
  local_220 = local_220 + -local_1e4 * _DAT_086b6770;
  local_218 = local_224;
  ref2::getNormal((Vec2 *)&local_1e4,(Vec2 *)&local_1ec);
  iVar4 = 0;
  if (piVar22 != (int *)0xffffffdc) {
    iVar4 = piVar22[0xb];
  }
  piVar20 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar20 + 0x98))(piVar20,2,pPVar8,pPVar8);
  iVar4 = *(int *)(iVar4 + 0x14);
  (**(code **)(*IAIPathfinding::instance + 0x3c))
            (IAIPathfinding::instance,*(undefined4 *)(iVar4 + 4),&local_1dc,&local_204,&local_20c,
             &local_214);
  local_1fc = local_1dc;
  fVar1 = local_238 * local_1e8 + local_23c * local_1ec;
  local_1f8 = local_1d8;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (fVar1 - _DAT_08674bbc <= _DAT_086b6d04) {
    local_240 = local_1d0 - local_1d8;
    local_244 = (int *)(local_1d4 - local_1dc);
    bVar2 = false;
    if ((local_240 * local_218 + (float)local_244 * local_21c <= 0.0) &&
       ((float)local_244 * local_224 + local_240 * local_220 <= 0.0)) {
      bVar2 = true;
    }
    iVar10 = 0;
    if (piVar22 != (int *)0xffffffdc) {
      iVar10 = piVar22[0xb];
    }
    piVar20 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
    local_22c = local_244;
    local_228 = local_240;
    local_18c = local_244;
    local_188 = local_240;
    iVar10 = (**(code **)(*piVar20 + 0x98))(piVar20,2,iVar4,iVar4);
    iVar10 = (**(code **)(*IAIPathfinding::instance + 0xac))
                       (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar10 + 0x14) + 4));
    local_284 = (byte)*(undefined4 *)(iVar10 + 0xc4a4);
    local_280 = local_1e8 * local_228 + local_1ec * (float)local_22c;
    if (local_280 <= 0.0) {
      local_1fc = local_224 + local_1fc;
      fVar1 = local_220;
      goto LAB_0858f99d;
    }
  }
  local_1fc = local_21c + local_1fc;
  fVar1 = local_218;
LAB_0858f99d:
  local_1f8 = fVar1 + local_1f8;
  iVar10 = 0;
  if (piVar22 != (int *)0xffffffdc) {
    iVar10 = piVar22[0xe];
  }
  piVar20 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar20 + 0x98))(piVar20,5,iVar4,iVar4);
  iVar4 = (**(code **)(**(int **)(iVar4 + 8) + 0x18))(*(int **)(iVar4 + 8));
  iVar10 = (**(code **)(**(int **)(local_28c[1] + 0x20) + 0x98))(*(int **)(local_28c[1] + 0x20),2);
  local_27c = *(float *)(*(int *)(iVar10 + 0x14) + 8);
  cVar3 = isInBox((Pos2 *)&local_1fc,(Pos2 *)&local_204,(Pos2 *)&local_20c);
  if (cVar3 != '\0') {
    ref2::pos2ToPos3XZ((Pos2 *)&local_1fc,local_4c);
    pBVar11 = (BAPConTime *)MemoryPool::allocate((MemoryPool *)BAPConTime::s_pool,0x14);
    bVar32 = false;
    bVar30 = false;
    iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,extraout_ECX_08);
    uVar12 = BAPConTime::BAPConTime
                       (pBVar11,_DAT_08678f08 * *(float *)(*(int *)(this + 0x14) + iVar10 * 4),
                        bVar30,bVar32);
    if (pBVar11 == (BAPConTime *)0x0) {
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar25 = (allocator *)&local_15c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -3));
      std::string::~string((string *)&local_18c);
    }
    pBVar17 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    BAPConPosition::BAPConPosition(pBVar17,local_4c,5.0);
    if (pBVar17 == (BAPConPosition *)0x0) {
      uVar12 = extraout_ECX_09;
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar25 = (allocator *)&local_15c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -3));
      std::string::~string((string *)&local_18c);
    }
    local_17c = local_3c[0];
    local_18c = (int *)std::
                       __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
    if (local_18c != (int *)0xfffffff8) {
      local_18c[2] = (int)pBVar11;
    }
    *local_18c = (int)local_17c;
    local_18c[1] = local_17c[1];
    *(int **)local_17c[1] = local_18c;
    local_17c[1] = (int)local_18c;
    local_17c = local_3c[0];
    local_248 = pBVar17;
    local_18c = (int *)std::
                       list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                       ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                         *)local_3c,(BAPCondition **)&local_248);
    *local_18c = (int)local_17c;
    local_18c[1] = local_17c[1];
    *(int **)local_17c[1] = local_18c;
    local_17c[1] = (int)local_18c;
    this_02 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
    uVar12 = BAPConOr::BAPConOr(this_02,(list *)local_3c);
    if (this_02 == (BAPConOr *)0x0) {
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar25 = (allocator *)&local_15c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -3));
      std::string::~string((string *)&local_18c);
    }
    if (!bVar2) {
      local_27c = local_27c * _DAT_0867460c;
    }
    pBVar13 = (BAPAMoveToDirect *)MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
    BAPAMoveToDirect::BAPAMoveToDirect
              (pBVar13,param_1,local_4c,local_27c,local_27c,(BAPCondition *)this_02,(longlong)iVar4,
               *(int *)(this + 8),false);
    if (pBVar13 == (BAPAMoveToDirect *)0x0) {
      uVar12 = extraout_ECX_10;
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar25 = (allocator *)&local_15c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -3));
      std::string::~string((string *)&local_18c);
    }
    pBVar14 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
    if (pBVar14 == (BAPCombinerSerial *)0x0) {
      uVar12 = extraout_ECX_11;
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar25 = (allocator *)&local_15c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -3));
      std::string::~string((string *)&local_18c);
    }
    pBVar15 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar12 = *(undefined4 *)(this + 8);
    puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar16[1] = 0;
    *puVar16 = &PTR_evaluate_0870abe0;
    if (puVar16 == (undefined4 *)0x0) {
      uVar33 = extraout_ECX_12;
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar25 = (allocator *)&local_15c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar28,paVar25,uVar33);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -3));
      std::string::~string((string *)&local_18c);
    }
    uVar12 = BAPASoldierPose::BAPASoldierPose(pBVar15,1,puVar16,uVar12);
    if (pBVar15 == (BAPASoldierPose *)0x0) {
      uVar12 = extraout_ECX_13;
      std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
      paVar25 = (allocator *)&local_15c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -3));
      uVar12 = std::string::~string((string *)&local_18c);
    }
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar15,uVar12,uVar12);
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar13);
    *(BBPAvoidCollisionInfantery **)(pBVar14 + 4) = this;
    std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
              ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                *)local_3c);
    std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
    std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
              ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>
                *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
    return pBVar14;
  }
  iVar10 = 1 << (local_284 & 0x1f);
  uVar23 = (ushort)(local_280 < 0.0) << 8 | (ushort)NAN(local_280) << 10 |
           (ushort)(local_280 == 0.0) << 0xe;
  uVar19 = (undefined2)((uint)iVar10 >> 0x10);
  uVar12 = CONCAT22(uVar19,uVar23);
  fVar1 = 1.0;
  if (((char)(uVar23 >> 8) != '\0') &&
     (uVar23 = (ushort)(0.0 < local_280) << 8 | (ushort)NAN(local_280) << 10 |
               (ushort)(local_280 == 0.0) << 0xe, uVar12 = CONCAT22(uVar19,uVar23), fVar1 = 0.0,
     (char)(uVar23 >> 8) == '\0')) {
    fVar1 = _DAT_086648ec;
  }
  ref2::operator*((ref2 *)&local_194,(float)iVar10 * _DAT_08674bc8 * fVar1,(BaseVector2 *)&local_1ec
                 );
  pPVar26 = (Pos2 *)&local_204;
  local_258 = local_190;
  local_25c = local_194;
  local_254 = local_1fc - local_194;
  local_250 = local_1f8 - local_190;
  pPVar31 = (Pos2 *)&local_20c;
  local_1fc = local_254;
  local_1f8 = local_250;
  cVar3 = isInBox((Pos2 *)&local_254,pPVar26,pPVar31);
  if (cVar3 != '\x01') {
    pBVar11 = (BAPConTime *)MemoryPool::allocate((MemoryPool *)BAPConTime::s_pool,0x14);
    bVar32 = false;
    bVar30 = false;
    iVar10 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,extraout_ECX);
    piVar20 = (int *)(_DAT_08678f08 * *(float *)(*(int *)(this + 0x14) + iVar10 * 4));
    uVar12 = BAPConTime::BAPConTime(pBVar11,(float)piVar20,bVar30,bVar32);
    if (pBVar11 == (BAPConTime *)0x0) {
      std::string::string((string *)&local_17c,"",(allocator *)local_16c);
      paVar25 = local_14c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)&local_15c,0,&local_17c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      piVar20 = local_1ac;
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    piVar21 = (int *)0x0;
    if (piVar22 != (int *)0xffffffdc) {
      piVar21 = (int *)piVar22[9];
    }
    lVar24 = (longdouble)(**(code **)(*piVar21 + 0x28))(piVar21,piVar20);
    piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    cVar3 = (**(code **)(*piVar20 + 0xc))(piVar20,&local_18c);
    if (cVar3 != '\0') {
      pBVar17 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
      uVar12 = BAPConPosition::BAPConPosition(pBVar17,(Pos3 *)&local_18c,(float)(lVar24 + lVar24));
      if (pBVar17 == (BAPConPosition *)0x0) {
        std::string::string((string *)&local_17c,"",(allocator *)local_16c);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,(string *)&local_15c,0,&local_17c,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)&local_17c);
      }
      local_16c[0] = local_3c[0];
      local_260 = pBVar11;
      local_17c = (int *)std::
                         list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                         ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                           *)local_3c,(BAPCondition **)&local_260);
      *local_17c = (int)local_16c[0];
      local_17c[1] = local_16c[0][1];
      *(int **)local_16c[0][1] = local_17c;
      local_16c[0][1] = (int)local_17c;
      local_16c[0] = local_3c[0];
      local_264 = pBVar17;
      local_17c = (int *)std::
                         list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                         ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                           *)local_3c,(BAPCondition **)&local_264);
      *local_17c = (int)local_16c[0];
      local_17c[1] = local_16c[0][1];
      *(int **)local_16c[0][1] = local_17c;
      local_16c[0][1] = (int)local_17c;
      pBVar11 = (BAPConTime *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
      uVar12 = BAPConOr::BAPConOr((BAPConOr *)pBVar11,(list *)local_3c);
      if (pBVar11 == (BAPConTime *)0x0) {
        std::string::string((string *)&local_17c,"",(allocator *)local_16c);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,(string *)&local_15c,0,&local_17c,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)&local_17c);
      }
    }
    if (bVar2) {
      pBVar13 = (BAPAMoveToDirect *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
      iVar10 = *(int *)(this + 8);
    }
    else {
      pBVar13 = (BAPAMoveToDirect *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
      iVar10 = *(int *)(this + 8);
      local_27c = 0.0;
    }
    BAPAMoveToDirect::BAPAMoveToDirect
              (pBVar13,param_1,(Pos3 *)&local_18c,local_27c,local_27c,(BAPCondition *)pBVar11,
               (longlong)iVar4,iVar10,false);
    if (pBVar13 == (BAPAMoveToDirect *)0x0) {
      uVar12 = extraout_EDX;
      std::string::string((string *)&local_17c,"",(allocator *)local_16c);
      paVar25 = local_14c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)&local_15c,0,(string *)&local_17c,puVar28,paVar25,
                         uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    pBVar14 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
    if (pBVar14 == (BAPCombinerSerial *)0x0) {
      uVar12 = extraout_ECX_00;
      std::string::string((string *)&local_17c,"",(allocator *)local_16c);
      paVar25 = local_14c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)&local_15c,0,(string *)&local_17c,puVar28,paVar25,
                         uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    pBVar15 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
    uVar12 = *(undefined4 *)(this + 8);
    puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
    puVar16[1] = 0;
    *puVar16 = &PTR_evaluate_0870abe0;
    if (puVar16 == (undefined4 *)0x0) {
      uVar33 = extraout_ECX_01;
      std::string::string((string *)&local_17c,"",(allocator *)local_16c);
      paVar25 = local_14c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)&local_15c,0,(string *)&local_17c,puVar28,paVar25,
                         uVar33);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    BAPASoldierPose::BAPASoldierPose(pBVar15,1,puVar16,uVar12);
    this_03 = (Debug *)pBVar15;
    if (pBVar15 == (BAPASoldierPose *)0x0) {
      uVar12 = extraout_EDX_00;
      std::string::string((string *)&local_17c,"",(allocator *)local_16c);
      paVar25 = local_14c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar25);
      this_03 = local_13c;
      ref2::Debug::Debug(this_03,4,(string *)&local_15c,0,(string *)&local_17c,puVar28,paVar25,
                         uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(this_03);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string((string *)&local_17c);
    }
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar15,this_03,this_03);
    (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar13);
    *(BBPAvoidCollisionInfantery **)(pBVar14 + 4) = this;
    std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
              ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                *)local_3c);
    std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
    std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
              ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>
                *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
    return pBVar14;
  }
  local_26c = 0;
  local_268 = 0;
  local_16c[0] = (int *)std::
                        __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *local_16c[0] = (int)local_16c[0];
  *(int **)((int)local_16c[0] + 4) = local_16c[0];
  pfVar18 = (float *)(**(code **)(*piVar22 + 0x1c))(piVar22,pPVar26,pPVar31,uVar12);
  local_17c = (int *)*pfVar18;
  local_178 = pfVar18[1];
  local_174 = pfVar18[2];
  paVar25 = local_14c;
  (**(code **)(*piVar22 + 0x2c))(paVar25,piVar22);
  ref2::operator*((ref2 *)&local_15c,2.0,(BaseVector3 *)local_14c);
  local_17c = (int *)((float)local_17c - local_15c);
  local_178 = local_178 - local_158;
  local_174 = local_174 - local_154;
  ref2::pos3ToPos2XZ((Pos3 *)&local_17c,(Pos2 *)&local_26c);
  piVar20 = (int *)0x0;
  if (piVar22 != (int *)0xffffffdc) {
    piVar20 = (int *)piVar22[9];
  }
  lVar24 = (longdouble)(**(code **)(*piVar20 + 0x28))(piVar20);
  fVar1 = (float)(lVar24 + lVar24);
  piVar20 = (int *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
  cVar3 = (**(code **)(*piVar20 + 0xc))(piVar20,&local_18c);
  if (cVar3 == '\0') {
    pBVar17 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    uVar12 = BAPConPosition::BAPConPosition(pBVar17,(Pos3 *)&local_17c,fVar1);
    if (pBVar17 == (BAPConPosition *)0x0) {
      std::string::string((string *)&local_15c,"",local_14c);
      paVar25 = (allocator *)local_1bc;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)local_1ac,"",paVar25);
      ref2::Debug::Debug(local_13c,4,(string *)local_1ac,0,&local_15c,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)(local_1ac[0] + -0xc));
      std::string::~string((string *)&local_15c);
    }
    local_278 = (BAPAMoveToDirect *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
    BAPAMoveToDirect::BAPAMoveToDirect
              (local_278,param_1,(Pos3 *)&local_17c,local_27c * _DAT_086648e8,
               local_27c * _DAT_086648e8,(BAPCondition *)pBVar17,(longlong)iVar4,*(int *)(this + 8),
               false);
    if (local_278 == (BAPAMoveToDirect *)0x0) {
      uVar12 = extraout_ECX_02;
      std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
      paVar25 = local_14c;
      puVar28 = &DAT_08663f96;
      std::string::string((string *)&local_15c,"",paVar25);
      ref2::Debug::Debug(local_13c,4,&local_15c,0,(string *)local_1cc,puVar28,paVar25,uVar12);
      std::operator<<(local_12c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_13c);
      std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
      std::string::~string((string *)local_1cc);
    }
  }
  else {
    cVar3 = isInBox((Pos2 *)&local_26c,(Pos2 *)&local_204,(Pos2 *)&local_20c);
    if (cVar3 == '\0') {
      pBVar17 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
      BAPConPosition::BAPConPosition(pBVar17,(Pos3 *)&local_18c,fVar1);
      if (pBVar17 == (BAPConPosition *)0x0) {
        uVar12 = extraout_ECX_07;
        std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,&local_15c,0,(string *)local_1cc,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)local_1cc);
      }
      if (bVar2) {
        local_278 = (BAPAMoveToDirect *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
        BAPAMoveToDirect::BAPAMoveToDirect
                  (local_278,param_1,(Pos3 *)&local_18c,local_27c,local_27c,(BAPCondition *)pBVar17,
                   (longlong)iVar4,*(int *)(this + 8),false);
        if (local_278 == (BAPAMoveToDirect *)0x0) {
          uVar12 = extraout_EDX_03;
          std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
          paVar25 = local_14c;
          puVar28 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar25);
          ref2::Debug::Debug(local_13c,4,&local_15c,0,(string *)local_1cc,puVar28,paVar25,uVar12);
          std::operator<<(local_12c,"AI::Allocation failed");
          ref2::Debug::~Debug(local_13c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
          std::string::~string((string *)local_1cc);
        }
      }
      else {
        local_278 = (BAPAMoveToDirect *)
                    MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
        BAPAMoveToDirect::BAPAMoveToDirect
                  (local_278,param_1,(Pos3 *)&local_18c,0.0,0.0,(BAPCondition *)pBVar17,
                   (longlong)iVar4,*(int *)(this + 8),false);
        if (local_278 == (BAPAMoveToDirect *)0x0) {
          uVar12 = extraout_EDX_02;
          std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
          paVar25 = local_14c;
          puVar28 = &DAT_08663f96;
          std::string::string((string *)&local_15c,"",paVar25);
          ref2::Debug::Debug(local_13c,4,&local_15c,0,(string *)local_1cc,puVar28,paVar25,uVar12);
          std::operator<<(local_12c,"AI::Allocation failed");
          ref2::Debug::~Debug(local_13c);
          std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
          std::string::~string((string *)local_1cc);
        }
      }
    }
    else {
      this_00 = (BAPConObjectSpeed *)
                MemoryPool::allocate((MemoryPool *)BAPConObjectSpeed::s_pool,0x10);
      fVar29 = 0.1;
      uVar7 = (**(code **)(*(int *)param_1 + 0xd0))(param_1,(Pos2 *)&local_26c,0x3dcccccd,paVar25);
      uVar12 = BAPConObjectSpeed::BAPConObjectSpeed(this_00,uVar7,fVar29);
      if (this_00 == (BAPConObjectSpeed *)0x0) {
        std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,&local_15c,0,local_1cc,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)local_1cc);
      }
      local_1bc[0] = local_16c[0];
      local_270 = this_00;
      local_1cc[0] = (int *)std::
                            list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                            ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                              *)local_16c,(BAPCondition **)&local_270);
      *local_1cc[0] = (int)local_1bc[0];
      local_1cc[0][1] = *(int *)((int)local_1bc[0] + 4);
      **(int **)((int)local_1bc[0] + 4) = (int)local_1cc[0];
      *(int **)((int)local_1bc[0] + 4) = local_1cc[0];
      pBVar13 = (BAPAMoveToDirect *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
      iVar10 = *(int *)(this + 8);
      this_01 = (BAPConNot *)MemoryPool::allocate((MemoryPool *)BAPConNot::s_pool,0xc);
      BAPConNot::BAPConNot(this_01,(list *)local_16c);
      if (this_01 == (BAPConNot *)0x0) {
        uVar12 = extraout_ECX_05;
        std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,&local_15c,0,local_1cc,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)local_1cc);
      }
      BAPAMoveToDirect::BAPAMoveToDirect
                (pBVar13,param_1,(Pos3 *)&local_18c,0.0,0.0,(BAPCondition *)this_01,(longlong)iVar4,
                 iVar10,false);
      if (pBVar13 == (BAPAMoveToDirect *)0x0) {
        uVar12 = extraout_ECX_06;
        std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,&local_15c,0,local_1cc,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)local_1cc);
      }
      local_1bc[0] = local_2c[0];
      local_1cc[0] = (int *)std::
                            __simple_alloc<std::_List_node<dice::bf::ai::BAPStatement*>,std::__default_alloc_template<true,0>>
                            ::allocate(1);
      if (local_1cc[0] != (int *)0xfffffff8) {
        local_1cc[0][2] = (int)pBVar13;
      }
      *local_1cc[0] = (int)local_1bc[0];
      local_1cc[0][1] = *(int *)((int)local_1bc[0] + 4);
      **(int **)((int)local_1bc[0] + 4) = (int)local_1cc[0];
      *(int **)((int)local_1bc[0] + 4) = local_1cc[0];
      pBVar17 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
      uVar12 = BAPConPosition::BAPConPosition(pBVar17,(Pos3 *)&local_17c,fVar1);
      if (pBVar17 == (BAPConPosition *)0x0) {
        std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,&local_15c,0,local_1cc,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)local_1cc);
      }
      pBVar13 = (BAPAMoveToDirect *)
                MemoryPool::allocate((MemoryPool *)BAPAMoveToDirect::s_pool,0x70);
      uVar12 = BAPAMoveToDirect::BAPAMoveToDirect
                         (pBVar13,param_1,(Pos3 *)&local_17c,local_27c * _DAT_086648e8,
                          local_27c * _DAT_086648e8,(BAPCondition *)pBVar17,(longlong)iVar4,
                          *(int *)(this + 8),false);
      if (pBVar13 == (BAPAMoveToDirect *)0x0) {
        std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,&local_15c,0,local_1cc,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)local_1cc);
      }
      local_1bc[0] = local_2c[0];
      local_274 = pBVar13;
      local_1cc[0] = (int *)std::
                            list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>
                            ::_M_create_node((list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>
                                              *)local_2c,(BAPStatement **)&local_274);
      *local_1cc[0] = (int)local_1bc[0];
      local_1cc[0][1] = *(int *)((int)local_1bc[0] + 4);
      **(int **)((int)local_1bc[0] + 4) = (int)local_1cc[0];
      *(int **)((int)local_1bc[0] + 4) = local_1cc[0];
      local_278 = (BAPAMoveToDirect *)
                  MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
      uVar12 = BAPCombinerSerial::BAPCombinerSerial
                         ((BAPCombinerSerial *)local_278,(list *)local_2c,*(int *)(this + 8));
      if (local_278 == (BAPAMoveToDirect *)0x0) {
        std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
        paVar25 = local_14c;
        puVar28 = &DAT_08663f96;
        std::string::string((string *)&local_15c,"",paVar25);
        ref2::Debug::Debug(local_13c,4,&local_15c,0,local_1cc,puVar28,paVar25,uVar12);
        std::operator<<(local_12c,"AI::Allocation failed");
        ref2::Debug::~Debug(local_13c);
        std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
        std::string::~string((string *)local_1cc);
      }
    }
  }
  pBVar14 = (BAPCombinerSerial *)MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
  BAPCombinerSerial::BAPCombinerSerial(pBVar14,*(int *)(this + 8));
  if (pBVar14 == (BAPCombinerSerial *)0x0) {
    uVar12 = extraout_ECX_03;
    std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
    paVar25 = local_14c;
    puVar28 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar25);
    ref2::Debug::Debug(local_13c,4,&local_15c,0,(string *)local_1cc,puVar28,paVar25,uVar12);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
    std::string::~string((string *)local_1cc);
  }
  pBVar15 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
  this_04 = *(string **)(this + 8);
  puVar16 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
  puVar16[1] = 0;
  *puVar16 = &PTR_evaluate_0870abe0;
  if (puVar16 == (undefined4 *)0x0) {
    uVar12 = extraout_ECX_04;
    std::string::string((string *)local_1cc,"",(allocator *)local_1bc);
    paVar25 = local_14c;
    puVar28 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar25);
    ref2::Debug::Debug(local_13c,4,&local_15c,0,(string *)local_1cc,puVar28,paVar25,uVar12);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
    std::string::~string((string *)local_1cc);
  }
  BAPASoldierPose::BAPASoldierPose(pBVar15,1,puVar16,this_04);
  if (pBVar15 == (BAPASoldierPose *)0x0) {
    this_04 = (string *)local_1cc;
    uVar12 = extraout_EDX_01;
    std::string::string(this_04,"",(allocator *)local_1bc);
    paVar25 = local_14c;
    puVar28 = &DAT_08663f96;
    std::string::string((string *)&local_15c,"",paVar25);
    ref2::Debug::Debug(local_13c,4,&local_15c,0,this_04,puVar28,paVar25,uVar12);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)((int)local_15c + -0xc));
    std::string::~string(this_04);
  }
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,pBVar15,this_04,this_04);
  (**(code **)(*(int *)pBVar14 + 0x1c))(pBVar14,local_278);
  *(BBPAvoidCollisionInfantery **)(pBVar14 + 4) = this;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             local_16c);
  std::__default_alloc_template<true,0>::deallocate(local_16c[0],0xc);
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
            ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  return pBVar14;
}

