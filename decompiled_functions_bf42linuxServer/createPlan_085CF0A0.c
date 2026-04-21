// Original: createPlan
// Cleaned: createPlan
// Address: 0x085CF0A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BBPTakeCover3d::createPlan(dice::bf::ai::Bot*) */

BAPCombinerSerial * __thiscall
dice::bf::ai::BBPTakeCover3d::createPlan(BBPTakeCover3d *this,Bot *param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  BAPContext *pBVar6;
  uint uVar7;
  undefined4 *puVar8;
  BAPAResetControls *this_00;
  BAPARoll3d *this_01;
  int iVar9;
  BAPCondition *pBVar10;
  int iVar11;
  BAPConPosition *this_02;
  BAPAMoveTo3d *this_03;
  BAPCombinerSerial *pBVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  uint uVar13;
  string *this_04;
  int *piVar14;
  undefined8 uVar15;
  Bot *pBVar16;
  Vec2 *pVVar17;
  undefined1 *puVar18;
  Vec2 *pVVar19;
  allocator *paVar20;
  undefined4 uVar21;
  string *psVar22;
  undefined4 uVar23;
  uint local_1b8;
  int local_1b4;
  int local_1b0;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  undefined4 local_190;
  string local_18c [16];
  allocator local_17c [16];
  int local_16c [4];
  void *local_15c [4];
  void *local_14c [4];
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  Vec3 local_12c [16];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar5 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (*(char *)(iVar5 + *(int *)(this + 4)) == '\0') {
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar14 + 0xc))(piVar14);
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar23 = 0;
      if (piVar14 != (int *)0x0) {
        uVar23 = (**(code **)(*piVar14 + 8))(piVar14);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar23,uVar23);
    }
    pBVar12 = (BAPCombinerSerial *)0x0;
  }
  else {
    cVar4 = (**(code **)(*(int *)param_1 + 0x54))(param_1);
    if ((cVar4 != '\0') &&
       (iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1),
       *(int *)(iVar5 + 0x10) == *(int *)(this + 8))) {
      pBVar12 = (BAPCombinerSerial *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      return pBVar12;
    }
    iVar5 = (**(code **)(*(int *)param_1 + 0x60))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x60))(param_1);
      uVar23 = 0;
      if (piVar14 != (int *)0x0) {
        uVar23 = (**(code **)(*piVar14 + 8))(piVar14);
      }
      (**(code **)(*(int *)param_1 + 100))(param_1,0,uVar23,uVar23);
    }
    local_15c[0] = (void *)std::__default_alloc_template<true,0>::allocate(0xc);
    *(void **)local_15c[0] = local_15c[0];
    *(void **)((int)local_15c[0] + 4) = local_15c[0];
    local_14c[0] = (void *)std::
                           __simple_alloc<std::_List_node<dice::bf::ai::BAPStatement*>,std::__default_alloc_template<true,0>>
                           ::allocate(1);
    *(void **)local_14c[0] = local_14c[0];
    *(void **)((int)local_14c[0] + 4) = local_14c[0];
    iVar5 = (**(code **)(*(int *)param_1 + 0x140))(param_1);
    if (iVar5 != 0) {
      piVar14 = (int *)(**(code **)(*(int *)param_1 + 0x140))(param_1);
      (**(code **)(*piVar14 + 0xc))(piVar14);
    }
    pBVar6 = (BAPContext *)(**(code **)(*(int *)param_1 + 0x144))(param_1);
    BAPContext::clear(pBVar6);
    piVar14 = informationManager;
    pBVar16 = param_1;
    uVar7 = (**(code **)(*(int *)param_1 + 0xd0))();
    if (((uVar7 & 0xffff) == 0) ||
       (iVar5 = *piVar14 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar7 >> 0x10)) {
      piVar14 = (int *)0x0;
    }
    else {
      piVar14 = *(int **)(iVar5 + -8);
    }
    local_1b0 = 0;
    if (piVar14 != (int *)0xffffffdc) {
      local_1b0 = piVar14[0xb];
    }
    local_1b4 = 0;
    if (piVar14 != (int *)0xffffffdc) {
      local_1b4 = piVar14[0xe];
    }
    local_194 = 0;
    local_190 = 0;
    local_19c = 0.0;
    local_198 = 0.0;
    uVar23 = 0;
    pVVar19 = (Vec2 *)&local_194;
    (**(code **)(*piVar14 + 0x2c))(local_12c,piVar14);
    ref2::vec3ToVec2XZ(local_12c,(Vec2 *)pBVar16);
    pVVar17 = (Vec2 *)&local_19c;
    ref2::getNormal((Vec2 *)&local_194,pVVar17);
    fVar1 = _DAT_086648e8;
    uVar13 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar7 = ((int)uVar13 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar7 = ((int)uVar7 >> 0xf) + (uVar13 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
    uVar13 = uVar7 + 0x80000001;
    if ((int)uVar13 < 0) {
      uVar13 = uVar7;
    }
    uVar2 = (uVar13 & 0xffff) * 0x661f;
    uVar7 = ((int)uVar2 >> 0x10) + ((int)uVar13 >> 0x10) * 0x661f;
    uVar7 = ((int)uVar7 >> 0xf) + (uVar2 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
    ref2::Rand = uVar7 + 0x80000001;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = uVar7;
    }
    iVar5 = ((int)ref2::Rand >> 7 | 1U) + 1;
    fVar3 = (float)iVar5 * _DAT_08678f10;
    if (fVar3 <= _DAT_086648e8) {
      *(undefined4 *)(this + 0x10) = 1;
    }
    else {
      *(undefined4 *)(this + 0x10) = 0;
      local_19c = -local_19c;
      local_198 = -local_198;
    }
    local_1b8 = (uint)(fVar1 < fVar3);
    puVar8 = (undefined4 *)(**(code **)(*piVar14 + 0x1c))(piVar14,pVVar17,pVVar19,iVar5,uVar23);
    local_13c = *puVar8;
    local_138 = puVar8[1];
    local_134 = puVar8[2];
    piVar14 = *(int **)(*(int *)(local_1b0 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar14 + 0x98))(piVar14,2);
    local_1a0 = *(float *)(*(int *)(iVar5 + 0x14) + 0xc);
    local_1a0 = local_1a0 + local_1a0;
    local_1a4 = local_19c * local_1a0;
    local_1a0 = local_1a0 * local_198;
    ref2::addVec2ToPos3XZ((Vec2 *)&local_1a4,(Pos3 *)&local_13c);
    this_00 = (BAPAResetControls *)
              MemoryPool::allocate((MemoryPool *)BAPAResetControls::s_pool,0x1c);
    uVar23 = BAPAResetControls::BAPAResetControls(this_00,false,true,true,*(int *)(this + 8));
    if (this_00 == (BAPAResetControls *)0x0) {
      uVar23 = extraout_ECX;
      std::string::string((string *)local_12c,"",local_11c);
      paVar20 = local_17c;
      puVar18 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar20);
      ref2::Debug::Debug(local_10c,4,(string *)local_16c,0,local_12c,puVar18,paVar20,uVar23);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
      uVar23 = std::string::~string((string *)local_12c);
    }
    uVar21 = uVar23;
    this_01 = (BAPARoll3d *)MemoryPool::allocate((MemoryPool *)BAPARoll3d::s_pool,0x88);
    iVar5 = *(int *)(this + 8);
    piVar14 = *(int **)(*(int *)(local_1b4 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,5,uVar23,uVar21);
    iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))(*(int **)(iVar9 + 8));
    uVar15 = MemoryPool::allocate((MemoryPool *)BAPConFalse::s_pool,8);
    uVar21 = (undefined4)((ulonglong)uVar15 >> 0x20);
    pBVar10 = (BAPCondition *)uVar15;
    *(undefined4 *)(pBVar10 + 4) = 0;
    *(undefined ***)pBVar10 = &PTR_evaluate_0870abc8;
    uVar23 = extraout_ECX_00;
    if (pBVar10 == (BAPCondition *)0x0) {
      std::string::string(local_18c,"",local_17c);
      paVar20 = (allocator *)local_12c;
      puVar18 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar20);
      ref2::Debug::Debug(local_10c,4,(string *)local_16c,0,local_18c,puVar18,paVar20,uVar21);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
      std::string::~string(local_18c);
      uVar23 = extraout_ECX_04;
    }
    piVar14 = *(int **)(*(int *)(local_1b0 + 4) + 0x20);
    iVar11 = (**(code **)(*piVar14 + 0x98))(piVar14,2,uVar23,uVar23);
    BAPARoll3d::BAPARoll3d
              (this_01,param_1,local_1b8,4.712389,*(float *)(*(int *)(iVar11 + 0x14) + 8),pBVar10,
               (longlong)iVar9,100.0,iVar5);
    this_04 = (string *)param_1;
    if (this_01 == (BAPARoll3d *)0x0) {
      this_04 = local_18c;
      uVar23 = extraout_EDX;
      std::string::string(this_04,"",local_17c);
      paVar20 = (allocator *)local_12c;
      puVar18 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar20);
      ref2::Debug::Debug(local_10c,4,(string *)local_16c,0,this_04,puVar18,paVar20,uVar23);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
      std::string::~string(this_04);
    }
    psVar22 = this_04;
    this_02 = (BAPConPosition *)MemoryPool::allocate((MemoryPool *)BAPConPosition::s_pool,0x14);
    piVar14 = *(int **)(*(int *)(local_1b0 + 4) + 0x20);
    iVar5 = (**(code **)(*piVar14 + 0x98))(piVar14,2,this_04,psVar22);
    uVar23 = BAPConPosition::BAPConPosition
                       (this_02,(Pos3 *)&local_13c,
                        _DAT_08674bac * *(float *)(*(int *)(iVar5 + 0x14) + 8));
    if (this_02 == (BAPConPosition *)0x0) {
      uVar23 = extraout_ECX_01;
      std::string::string(local_18c,"",local_17c);
      paVar20 = (allocator *)local_12c;
      puVar18 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar20);
      ref2::Debug::Debug(local_10c,4,(string *)local_16c,0,local_18c,puVar18,paVar20,uVar23);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
      uVar23 = std::string::~string(local_18c);
    }
    uVar21 = uVar23;
    this_03 = (BAPAMoveTo3d *)MemoryPool::allocate((MemoryPool *)BAPAMoveTo3d::s_pool,0x70);
    iVar5 = *(int *)(this + 8);
    piVar14 = *(int **)(*(int *)(local_1b4 + 4) + 0x20);
    iVar9 = (**(code **)(*piVar14 + 0x98))(piVar14,5,uVar23,uVar21);
    iVar9 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))(*(int **)(iVar9 + 8));
    piVar14 = *(int **)(*(int *)(local_1b0 + 4) + 0x20);
    iVar11 = (**(code **)(*piVar14 + 0x98))(piVar14,2);
    fVar1 = *(float *)(*(int *)(iVar11 + 0x14) + 8);
    piVar14 = *(int **)(*(int *)(local_1b0 + 4) + 0x20);
    iVar11 = (**(code **)(*piVar14 + 0x98))(piVar14,2);
    BAPAMoveTo3d::BAPAMoveTo3d
              (this_03,param_1,(Pos3 *)&local_13c,(Pos3 *)&local_13c,
               *(float *)(*(int *)(iVar11 + 0x14) + 8),fVar1,(BAPCondition *)this_02,(longlong)iVar9
               ,100.0,iVar5);
    if (this_03 == (BAPAMoveTo3d *)0x0) {
      uVar23 = extraout_ECX_02;
      std::string::string(local_18c,"",local_17c);
      paVar20 = (allocator *)local_12c;
      puVar18 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar20);
      ref2::Debug::Debug(local_10c,4,(string *)local_16c,0,local_18c,puVar18,paVar20,uVar23);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
      std::string::~string(local_18c);
    }
    pBVar12 = (BAPCombinerSerial *)
              MemoryPool::allocate((MemoryPool *)BAPCombinerSerial::s_pool,0x20);
    uVar23 = BAPCombinerSerial::BAPCombinerSerial(pBVar12,*(int *)(this + 8));
    if (pBVar12 == (BAPCombinerSerial *)0x0) {
      uVar23 = extraout_ECX_03;
      std::string::string(local_18c,"",local_17c);
      paVar20 = (allocator *)local_12c;
      puVar18 = &DAT_08663f96;
      std::string::string((string *)local_16c,"",paVar20);
      ref2::Debug::Debug(local_10c,4,(string *)local_16c,0,local_18c,puVar18,paVar20,uVar23);
      std::operator<<(local_fc,"AI::Allocation failed");
      ref2::Debug::~Debug(local_10c);
      std::string::_Rep::_M_dispose((allocator *)(local_16c[0] + -0xc));
      uVar23 = std::string::~string(local_18c);
    }
    (**(code **)(*(int *)pBVar12 + 0x1c))(pBVar12,this_00,uVar23,uVar23);
    (**(code **)(*(int *)pBVar12 + 0x1c))(pBVar12,this_01);
    (**(code **)(*(int *)pBVar12 + 0x1c))(pBVar12,this_03);
    *(BBPTakeCover3d **)(pBVar12 + 4) = this;
    std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
              ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>
                *)local_14c);
    std::__default_alloc_template<true,0>::deallocate(local_14c[0],0xc);
    std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
              ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>
                *)local_15c);
    std::__default_alloc_template<true,0>::deallocate(local_15c[0],0xc);
  }
  return pBVar12;
}

