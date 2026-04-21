// Original: createPlan
// Cleaned: createPlan
// Address: 0x0858E490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPAvoidCollision3d::createPlan(dice::bf::ai::Bot*) */

BAPAMoveTo3d * __thiscall
dice::bf::ai::BBPAvoidCollision3d::createPlan(BBPAvoidCollision3d *this,Bot *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  BAPContext *pBVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  Pos3 *pPVar8;
  Vec3 *pVVar9;
  BAPConTime *this_00;
  BAPConPosition *this_01;
  undefined4 uVar10;
  BAPConOr *this_02;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int *piVar11;
  BAPAMoveTo3d *this_03;
  int *piVar12;
  int *piVar13;
  longdouble lVar14;
  Pos2 *pPVar15;
  Vec2 *pVVar16;
  undefined1 *puVar17;
  bool bVar18;
  allocator *paVar19;
  bool bVar20;
  int *local_218;
  char local_20d;
  float local_20c;
  BAPConPosition *local_208;
  int *local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  int *local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  int *local_18c;
  float local_188;
  void *local_17c [4];
  int local_16c [4];
  allocator local_15c [32];
  Debug local_13c [16];
  ostream local_12c [224];
  Pos3 local_4c [4];
  float local_48;
  void *local_3c [4];
  void *local_2c [7];
  
  this_03 = (BAPAMoveTo3d *)0x0;
  local_2c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  local_3c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
  *(void **)local_3c[0] = local_3c[0];
  *(void **)((int)local_3c[0] + 4) = local_3c[0];
  local_194 = 0.0;
  local_190 = 0.0;
  local_19c = 0.0;
  local_198 = 0.0;
  local_1a4 = 0.0;
  local_1a0 = 0.0;
  local_1ac = 0.0;
  local_1a8 = 0.0;
  local_1b4 = 0.0;
  local_1b0 = 0.0;
  local_1bc = 0.0;
  local_1b8 = 0.0;
  local_1c4 = 0;
  local_1c0 = 0;
  local_1cc = 0;
  local_1c8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_1e4 = 0.0;
  local_1e0 = 0.0;
  local_1ec = (int *)0x0;
  local_1e8 = 0.0;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1fc = 0.0;
  local_1f8 = 0.0;
  iVar3 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar3 + *(int *)(this + 4)) == '\0') {
    iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar3 != 0) {
      piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar12 + 0xc))(piVar12);
    }
    pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar4);
    iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar3 != 0) {
      piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar10 = 0;
      if (piVar12 != (int *)0x0) {
        uVar10 = (**(code **)(*piVar12 + 8))(piVar12);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar10,uVar10);
    }
    goto LAB_0858ec0e;
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
  if (iVar3 != 0) {
    piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (piVar12 != (int *)0x0) {
      (**(code **)(*piVar12 + 8))(piVar12);
    }
    (**(code **)(*(int *)param_1 + 100))(param_1,0,0,0);
  }
  iVar3 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
  if (iVar3 != 0) {
    piVar12 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
    (**(code **)(*piVar12 + 0xc))(piVar12);
  }
  pBVar4 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
  BAPContext::clear(pBVar4);
  piVar12 = informationManager;
  uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  piVar13 = informationManager;
  if (((uVar5 & 0xffff) == 0) ||
     (iVar3 = *piVar12 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar5 >> 0x10)) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(iVar3 + -8);
  }
  local_218 = (int *)0x0;
  if (piVar12 != (int *)0xffffffdc) {
    local_218 = (int *)piVar12[0xb];
  }
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  iVar3 = *piVar13;
  uVar5 = *(uint *)(*(int *)(this + 0xc) + iVar6 * 4);
  uVar7 = uVar5 & 0xffff;
  if ((uVar7 == 0) || (iVar3 = iVar3 + uVar7 * 8, (uint)*(ushort *)(iVar3 + -2) != uVar5 >> 0x10)) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)(iVar3 + -8);
  }
  pPVar15 = (Pos2 *)&local_19c;
  pPVar8 = (Pos3 *)(**(code **)(*piVar12 + 0x1c))(piVar12,pPVar15,iVar3,iVar3);
  ref2::pos3ToPos2XZ(pPVar8,pPVar15);
  pPVar15 = (Pos2 *)&local_194;
  pPVar8 = (Pos3 *)(**(code **)(*piVar13 + 0x1c))(piVar13);
  ref2::pos3ToPos2XZ(pPVar8,pPVar15);
  pVVar16 = (Vec2 *)&local_1a4;
  pVVar9 = (Vec3 *)(**(code **)(*local_218 + 0x14))(local_218);
  ref2::vec3ToVec2XZ(pVVar9,pVVar16);
  piVar11 = (int *)0x0;
  if (piVar13 != (int *)0xffffffdc) {
    piVar11 = (int *)piVar13[0xb];
  }
  pVVar9 = (Vec3 *)(**(code **)(*piVar11 + 0x14))(piVar11);
  ref2::vec3ToVec2XZ(pVVar9,(Vec2 *)&local_1b4);
  local_1f8 = local_1b0;
  local_1fc = local_1b4;
  fVar1 = local_1b4 * local_1b4 + local_1b0 * local_1b0;
  if (_DAT_08665f9c <= ABS(fVar1 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar1)) {
      local_1f8 = local_1b0 * (1.0 / SQRT(fVar1));
      local_1fc = local_1b4 * (1.0 / SQRT(fVar1));
    }
    else {
      local_1fc = 0.0;
      local_1f8 = 0.0;
    }
  }
  local_1e0 = local_1a0 * _DAT_086b6770;
  local_1e4 = local_1a4 * _DAT_086b6770 + local_1e0;
  local_1dc = local_1a4 * _DAT_086b6770 - local_1e0;
  local_1e0 = local_1e0 + -local_1a4 * _DAT_086b6770;
  local_1d8 = local_1e4;
  ref2::getNormal((Vec2 *)&local_1a4,(Vec2 *)&local_1ac);
  iVar3 = 0;
  if (piVar12 != (int *)0xffffffdc) {
    iVar3 = piVar12[0xb];
  }
  piVar11 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar11 + 0x98))(piVar11,2,pPVar8,pPVar8);
  iVar3 = *(int *)(iVar3 + 0x14);
  (**(code **)(*IAIPathfinding::instance + 0x3c))
            (IAIPathfinding::instance,*(undefined4 *)(iVar3 + 4),&local_19c,&local_1c4,&local_1cc,
             &local_1d4);
  local_1bc = local_19c;
  fVar1 = local_1f8 * local_1a8 + local_1fc * local_1ac;
  local_1b8 = local_198;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  uVar10 = extraout_ECX;
  if (_DAT_086b6d04 < fVar1 - _DAT_08674bbc) {
LAB_0858e97c:
    local_1bc = local_1dc + local_1bc;
    fVar1 = local_1d8;
  }
  else {
    local_200 = local_190 - local_198;
    local_204 = (int *)(local_194 - local_19c);
    local_20d = '\0';
    if ((local_200 * local_1d8 + (float)local_204 * local_1dc <= 0.0) &&
       ((float)local_204 * local_1e4 + local_200 * local_1e0 <= 0.0)) {
      local_20d = '\x01';
    }
    iVar6 = 0;
    if (piVar12 != (int *)0xffffffdc) {
      iVar6 = piVar12[0xb];
    }
    piVar11 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
    local_1ec = local_204;
    local_1e8 = local_200;
    local_18c = local_204;
    local_188 = local_200;
    iVar3 = (**(code **)(*piVar11 + 0x98))(piVar11,2,iVar3,iVar3);
    (**(code **)(*IAIPathfinding::instance + 0xac))
              (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 4));
    uVar10 = extraout_ECX_00;
    if (0.0 < local_1a8 * local_1e8 + local_1ac * (float)local_1ec) goto LAB_0858e97c;
    local_1bc = local_1e4 + local_1bc;
    fVar1 = local_1e0;
  }
  local_1b8 = fVar1 + local_1b8;
  iVar3 = 0;
  if (piVar12 != (int *)0xffffffdc) {
    iVar3 = piVar12[0xe];
  }
  piVar11 = *(int **)(*(int *)(iVar3 + 4) + 0x20);
  iVar3 = (**(code **)(*piVar11 + 0x98))(piVar11,5,uVar10,uVar10);
  iVar3 = (**(code **)(**(int **)(iVar3 + 8) + 0x18))(*(int **)(iVar3 + 8));
  iVar6 = (**(code **)(**(int **)(local_218[1] + 0x20) + 0x98))(*(int **)(local_218[1] + 0x20),2);
  local_20c = *(float *)(*(int *)(iVar6 + 0x14) + 8);
  ref2::pos2ToPos3XZ((Pos2 *)&local_1bc,local_4c);
  lVar14 = (longdouble)(**(code **)(*piVar12 + 0x20))(piVar12);
  fVar1 = (float)lVar14;
  lVar14 = (longdouble)(**(code **)(*piVar13 + 0x20))(piVar13);
  if ((longdouble)fVar1 <= lVar14) {
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar2 = *(float *)(*(int *)(this + 0x14) + iVar6 * 4);
    local_48 = fVar1 - (fVar2 + fVar2);
  }
  else {
    iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    fVar2 = *(float *)(*(int *)(this + 0x14) + iVar6 * 4);
    local_48 = fVar2 + fVar2 + fVar1;
  }
  this_00 = (BAPConTime *)MemoryPool::allocate((MemoryPool *)BAPConTime::s_pool,0x14);
  bVar20 = false;
  bVar18 = false;
  iVar6 = (**(code **)(*(int *)param_1 + 0xe0))(param_1,piVar12);
  BAPConTime::BAPConTime
            (this_00,_DAT_08678f08 * *(float *)(*(int *)(this + 0x14) + iVar6 * 4),bVar18,bVar20);
  if (this_00 == (BAPConTime *)0x0) {
    uVar10 = extraout_ECX_01;
    std::string::string((string *)&local_18c,"",(allocator *)local_17c);
    paVar19 = local_15c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_16c,"",paVar19);
    ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar17,paVar19,uVar10);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
    std::string::~string((string *)&local_18c);
  }
  this_01 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
  uVar10 = BAPConPosition::BAPConPosition(this_01,local_4c,5.0);
  if (this_01 == (BAPConPosition *)0x0) {
    std::string::string((string *)&local_18c,"",(allocator *)local_17c);
    paVar19 = local_15c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_16c,"",paVar19);
    ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar17,paVar19,uVar10);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
    std::string::~string((string *)&local_18c);
  }
  local_17c[0] = local_3c[0];
  local_18c = (int *)std::
                     __simple_alloc<std::_List_node<dice::bf::ai::BAPCondition*>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
  if (local_18c != (int *)0xfffffff8) {
    local_18c[2] = (int)this_00;
  }
  *local_18c = (int)local_17c[0];
  local_18c[1] = *(int *)((int)local_17c[0] + 4);
  **(int **)((int)local_17c[0] + 4) = (int)local_18c;
  *(int **)((int)local_17c[0] + 4) = local_18c;
  local_17c[0] = local_3c[0];
  local_208 = this_01;
  local_18c = (int *)std::
                     list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
                     _M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                     *)local_3c,(BAPCondition **)&local_208);
  *local_18c = (int)local_17c[0];
  local_18c[1] = *(int *)((int)local_17c[0] + 4);
  **(float **)((int)local_17c[0] + 4) = (float)local_18c;
  *(int **)((int)local_17c[0] + 4) = local_18c;
  this_02 = (BAPConOr *)MemoryPool::allocate((MemoryPool *)BAPConOr::s_pool,0xc);
  BAPConOr::BAPConOr(this_02,(list *)local_3c);
  if (this_02 == (BAPConOr *)0x0) {
    uVar10 = extraout_ECX_02;
    std::string::string((string *)&local_18c,"",(allocator *)local_17c);
    paVar19 = local_15c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_16c,"",paVar19);
    ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar17,paVar19,uVar10);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
    std::string::~string((string *)&local_18c);
  }
  if (local_20d == '\0') {
    local_20c = local_20c * _DAT_0867460c;
  }
  this_03 = (BAPAMoveTo3d *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
  BAPAMoveTo3d::BAPAMoveTo3d
            (this_03,param_1,local_4c,local_4c,local_20c,local_20c,(BAPCondition *)this_02,
             (longlong)iVar3,30.0,*(int *)(this + 8));
  if (this_03 == (BAPAMoveTo3d *)0x0) {
    uVar10 = extraout_ECX_03;
    std::string::string((string *)&local_18c,"",(allocator *)local_17c);
    paVar19 = local_15c;
    puVar17 = &DAT_08663f96;
    std::string::string((string *)local_16c,"",paVar19);
    ref2::Debug::Debug(local_13c,4,(string *)local_16c,0,&local_18c,puVar17,paVar19,uVar10);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
    std::string::~string((string *)&local_18c);
  }
  *(BBPAvoidCollision3d **)(this_03 + 4) = this;
LAB_0858ec0e:
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
            ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  return this_03;
}

