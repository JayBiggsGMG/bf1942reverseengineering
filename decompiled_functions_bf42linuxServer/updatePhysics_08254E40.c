// Original: updatePhysics
// Cleaned: updatePhysics
// Address: 0x08254E40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsSpring::updatePhysics(float) */

void __thiscall dice::ref2::world::PhysicsSpring::updatePhysics(PhysicsSpring *this,float param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  ICompositeObject *pIVar6;
  byte bVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 uVar13;
  PhysicsSpring *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  longdouble lVar14;
  longdouble lVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  undefined8 uVar21;
  char *pcVar22;
  undefined1 *puVar23;
  allocator *paVar24;
  PhysicsSpring *pPVar25;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc [4];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_7c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar9 = (int *)(**(code **)(*(int *)this + 0x10))(this);
  pcVar22 = (char *)IID_ICompositeObject;
  uVar21 = (**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject);
  uVar13 = (undefined4)((ulonglong)uVar21 >> 0x20);
  piVar9 = (int *)uVar21;
  if (piVar9 == (int *)0x0) {
    pfVar11 = &local_15c;
    std::string::string((string *)&local_11c,"",(allocator *)&local_12c);
    paVar24 = (allocator *)&local_14c;
    puVar23 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar24);
    Debug::Debug((Debug *)&local_10c,4,(string *)&local_13c,0,(string *)&local_11c,puVar23,paVar24,
                 uVar13);
    pcVar22 = "Child in suspension not composite object.";
    std::operator<<((ostream *)local_fc,"Child in suspension not composite object.");
    Debug::~Debug((Debug *)&local_10c);
    LOCK();
    piVar5 = (int *)((int)local_13c + -4);
    iVar10 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      pcVar22 = (char *)pfVar11;
      std::string::_Rep::_M_destroy((allocator *)((int)local_13c + -0xc));
    }
    LOCK();
    piVar5 = (int *)((int)local_11c + -4);
    iVar10 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_11c + -0xc));
      pcVar22 = (char *)pfVar11;
    }
  }
  piVar5 = *(int **)(*(int *)(this + 0xc) + 100);
  bVar7 = (**(code **)(*piVar5 + 0x6c))(piVar5,pcVar22);
  uVar13 = extraout_EDX;
  if ((bVar7 & 8) != 0) {
    if (*(char *)(*(int *)(this + 0xc) + 0x105) == '\0') {
      iVar10 = *piVar5;
      pcVar22 = (char *)0x9;
      pPVar25 = extraout_ECX;
    }
    else {
      iVar10 = *piVar5;
      pcVar22 = (char *)0xa;
      pPVar25 = this;
    }
    (**(code **)(iVar10 + 0x70))(piVar5,pcVar22,pPVar25,pPVar25);
    uVar13 = extraout_EDX_00;
  }
  pIVar6 = *(ICompositeObject **)(this + 0xc);
  if (pIVar6 == (ICompositeObject *)0x0) {
    pfVar11 = &local_11c;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar24 = (allocator *)&local_12c;
    puVar23 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar24);
    Debug::Debug((Debug *)&local_10c,4,(string *)&local_13c,0,(string *)&local_15c,puVar23,paVar24,
                 uVar13);
    pcVar22 = "Child not composite object in spring.";
    std::operator<<((ostream *)local_fc,"Child not composite object in spring.");
    Debug::~Debug((Debug *)&local_10c);
    LOCK();
    piVar5 = (int *)((int)local_13c + -4);
    iVar10 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      pcVar22 = (char *)pfVar11;
      std::string::_Rep::_M_destroy((allocator *)((int)local_13c + -0xc));
    }
    LOCK();
    piVar5 = (int *)((int)local_15c + -4);
    iVar10 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_15c + -0xc));
      pcVar22 = (char *)pfVar11;
    }
  }
  iVar10 = getRootParent(pIVar6);
  piVar5 = *(int **)(iVar10 + 0x60);
  cVar8 = (**(code **)(*piVar5 + 0xe0))(piVar5,pcVar22);
  if (cVar8 == '\0') {
    pfVar11 = &local_11c;
    uVar13 = extraout_EDX_01;
    std::string::string((string *)&local_15c,"",(allocator *)&local_14c);
    paVar24 = (allocator *)&local_12c;
    puVar23 = &DAT_08663f96;
    std::string::string((string *)&local_13c,"",paVar24);
    Debug::Debug((Debug *)&local_10c,4,(string *)&local_13c,0,(string *)&local_15c,puVar23,paVar24,
                 uVar13);
    pcVar22 = "Root parent not mobile in spring. This warning can be removed and a return instead.";
    std::operator<<((ostream *)local_fc,
                    "Root parent not mobile in spring. This warning can be removed and a return instead."
                   );
    Debug::~Debug((Debug *)&local_10c);
    LOCK();
    piVar1 = (int *)((int)local_13c + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      pcVar22 = (char *)pfVar11;
      std::string::_Rep::_M_destroy((allocator *)((int)local_13c + -0xc));
    }
    LOCK();
    piVar1 = (int *)((int)local_15c + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_15c + -0xc));
      pcVar22 = (char *)pfVar11;
    }
  }
  local_15c = 0.0;
  local_158 = 0.0;
  local_154 = 0.0;
  local_14c = 0.0;
  local_148 = 0.0;
  local_144 = 0.0;
  local_13c = 0.0;
  local_138 = 0.0;
  local_134 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  local_124 = 0.0;
  local_11c = 0.0;
  local_118 = 0.0;
  local_114 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0.0;
  pfVar11 = (float *)(**(code **)(**(int **)(pIVar6 + 0x50) + 0x40))
                               (*(int **)(pIVar6 + 0x50),pcVar22);
  pfVar12 = local_fc;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 1;
  }
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_bc = *(float *)(this + 0xc4);
  local_b8 = *(float *)(this + 200);
  local_b4 = *(float *)(this + 0xcc);
  fVar2 = *(float *)(this + 0xb8);
  fVar3 = *(float *)(this + 0xbc);
  fVar4 = *(float *)(this + 0xc0);
  local_12c = local_fc[0] * fVar2 + local_ec * fVar3 + local_dc * fVar4;
  local_128 = local_fc[1] * fVar2 + local_e8 * fVar3 + local_d8 * fVar4;
  local_124 = fVar2 * local_fc[2] + fVar3 * local_e4 + fVar4 * local_d4;
  pfVar11 = (float *)(**(code **)(*piVar5 + 0x2c))(piVar5);
  pfVar12 = (float *)(**(code **)(**(int **)(pIVar6 + 0x50) + 0x38))(*(int **)(pIVar6 + 0x50));
  local_ac = *pfVar12 - *pfVar11;
  local_a8 = pfVar12[1] - pfVar11[1];
  local_a4 = pfVar12[2] - pfVar11[2];
  local_12c = local_ac + local_12c;
  local_128 = local_a8 + local_128;
  local_124 = local_a4 + local_124;
  local_9c = local_ac;
  local_98 = local_a8;
  local_94 = local_a4;
  pfVar11 = (float *)(**(code **)(*piVar5 + 0x2c))(piVar5);
  local_13c = *pfVar11 + local_12c;
  local_138 = pfVar11[1] + local_128;
  local_134 = pfVar11[2] + local_124;
  local_9c = local_13c;
  local_98 = local_138;
  local_94 = local_134;
  pfVar11 = (float *)(**(code **)(*(int *)this + 0x2c))(this);
  local_118 = pfVar11[1];
  local_11c = *pfVar11;
  local_114 = pfVar11[2];
  local_a8 = local_138 - local_118;
  local_ac = local_13c - local_11c;
  local_a4 = local_134 - local_114;
  *(float *)(this + 0xc4) = local_ac;
  iVar10 = *(int *)this;
  *(float *)(this + 200) = local_a8;
  *(float *)(this + 0xcc) = local_a4;
  local_9c = local_ac;
  local_98 = local_a8;
  local_94 = local_a4;
  uVar13 = (**(code **)(*piVar5 + 0xdc))(piVar5);
  (**(code **)(iVar10 + 0xd8))(this,uVar13);
  cVar8 = (**(code **)(*(int *)this + 0xcc))(this);
  if (cVar8 == '\0') {
    local_8c = 0x3f800000;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_7c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_6c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_5c,0.0,0.0,0.0,1.0);
    local_5c = *(undefined4 *)(this + 0xb8);
    local_58 = *(undefined4 *)(this + 0xbc);
    local_54 = *(undefined4 *)(this + 0xc0);
    (**(code **)(*piVar9 + 0x78))(piVar9,&local_8c);
    lVar14 = (longdouble)(**(code **)(*basicPhysicsSystem + 0x14))(basicPhysicsSystem);
    lVar15 = (longdouble)_DAT_0868518c;
    lVar16 = (longdouble)local_9c * lVar14 * lVar15;
    lVar17 = (longdouble)local_98 * lVar14 * lVar15;
    lVar15 = (longdouble)local_94 * lVar14 * lVar15;
    local_15c = (float)lVar16;
    lVar14 = (longdouble)1.0 / (longdouble)param_1;
    local_158 = (float)lVar17;
    lVar18 = ((longdouble)local_9c - (longdouble)local_bc) * lVar14;
    local_154 = (float)lVar15;
    lVar19 = ((longdouble)local_98 - (longdouble)local_b8) * lVar14;
    local_10c = (float)lVar18;
    lVar14 = ((longdouble)local_94 - (longdouble)local_b4) * lVar14;
    local_108 = (float)lVar19;
    local_104 = (float)lVar14;
    lVar20 = (longdouble)*(float *)(this + 0xd4);
    lVar16 = lVar16 * lVar20;
    lVar17 = lVar17 * lVar20;
    lVar20 = lVar20 * lVar15;
    local_3c = (float)lVar16;
    local_38 = (float)lVar17;
    local_34 = (float)lVar20;
    lVar15 = (longdouble)*(float *)(this + 0xd0);
    lVar18 = lVar18 * lVar15;
    lVar19 = lVar19 * lVar15;
    lVar16 = lVar16 + lVar18;
    lVar14 = lVar14 * lVar15;
    lVar17 = lVar17 + lVar19;
    local_2c = (float)lVar18;
    lVar20 = lVar20 + lVar14;
    local_ac = (float)lVar16;
    local_a8 = (float)lVar17;
    local_a4 = (float)lVar20;
    lVar16 = -lVar16;
    lVar17 = -lVar17;
    lVar20 = -lVar20;
    local_28 = (float)lVar19;
    local_24 = (float)lVar14;
    local_4c = (float)lVar16;
    local_48 = (float)lVar17;
    local_44 = (float)lVar20;
    local_14c = (float)lVar16;
    local_148 = (float)lVar17;
    local_144 = (float)lVar20;
    (**(code **)(*piVar5 + 0x6c))(piVar5,&local_12c,&local_14c);
  }
  return;
}

