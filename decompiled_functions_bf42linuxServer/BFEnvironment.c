// Original: BFEnvironment
// Cleaned: BFEnvironment
// Address: 0x085E8DB0


/* dice::bf::ai::BFEnvironment::BFEnvironment() */

void __thiscall dice::bf::ai::BFEnvironment::BFEnvironment(BFEnvironment *this)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  AIInformationGrid *pAVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  Aimer *this_00;
  void *pvVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  int iVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  AIInformationGrid *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  IAIEnvironment::IAIEnvironment((IAIEnvironment *)this);
  *(undefined ***)this = &PTR__BFEnvironment_0870f088;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x1c);
  *(undefined4 **)(this + 0x20) = puVar3;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  puVar3 = operator_new(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    uVar6 = extraout_EDX;
    std::string::string(local_2c,"",local_12c);
    paVar13 = local_14c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar12,paVar13,uVar6);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar11 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_2c);
  }
  *(undefined4 **)(this + 4) = puVar3;
  *puVar3 = 0x3f800000;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar3 + 4),0.0,1.0,0.0,0.0);
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar3 + 8),0.0,0.0,1.0,0.0);
  iVar11 = 0;
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar3 + 0xc),0.0,0.0,0.0,1.0);
  while( true ) {
    iVar4 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar4 + 1 <= iVar11) break;
    pAVar5 = operator_new(0x40);
    local_164 = ref2::WorldPref::mWorldMapSizeX;
    local_160 = ref2::WorldPref::mWorldMapSizeZ;
    local_16c = 0;
    local_168 = 0;
    uVar6 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    uVar7 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    AIInformationGrid::AIInformationGrid
              (pAVar5,iVar11,uVar7,uVar6,local_16c,local_168,local_164,local_160);
    if (pAVar5 == (AIInformationGrid *)0x0) {
      uVar6 = extraout_ECX;
      std::string::string(local_15c,"",local_14c);
      paVar13 = local_12c;
      puVar12 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar13);
      ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar12,paVar13,uVar6);
      std::operator<<(local_10c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    puVar3 = *(undefined4 **)(this + 0xc);
    local_170 = pAVar5;
    if (puVar3 == *(undefined4 **)(this + 0x10)) {
      std::
      vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>::
      _M_insert_aux((vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>
                     *)(this + 8),*(undefined4 *)(this + 0xc),&local_170,puVar3);
    }
    else {
      iVar4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = pAVar5;
        iVar4 = *(int *)(this + 0xc);
      }
      *(int *)(this + 0xc) = iVar4 + 4;
    }
    pAVar5 = operator_new(0x40);
    uVar7 = ref2::WorldPref::mWorldMapSizeZ;
    uVar6 = ref2::WorldPref::mWorldMapSizeX;
    uVar8 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    uVar9 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    AIInformationGrid::AIInformationGrid(pAVar5,iVar11,uVar9,uVar8,0,0,uVar6,uVar7);
    if (pAVar5 == (AIInformationGrid *)0x0) {
      uVar6 = extraout_ECX_00;
      std::string::string(local_15c,"",local_14c);
      paVar13 = local_12c;
      puVar12 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar13);
      ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar12,paVar13,uVar6);
      std::operator<<(local_10c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    puVar3 = *(undefined4 **)(this + 0x18);
    local_170 = pAVar5;
    if (puVar3 == *(undefined4 **)(this + 0x1c)) {
      std::
      vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>::
      _M_insert_aux((vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>
                     *)(this + 0x14),*(undefined4 *)(this + 0x18),&local_170,puVar3);
    }
    else {
      iVar4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = pAVar5;
        iVar4 = *(int *)(this + 0x18);
      }
      *(int *)(this + 0x18) = iVar4 + 4;
    }
    iVar11 = iVar11 + 1;
  }
  this_00 = operator_new(0x80);
  Aimer::Aimer(this_00);
  if (this_00 == (Aimer *)0x0) {
    uVar6 = extraout_ECX_01;
    std::string::string(local_15c,"",local_14c);
    paVar13 = local_12c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar12,paVar13,uVar6);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(Aimer **)(this + 0x34) = this_00;
  pvVar2 = *(void **)(this + 0x38);
  if ((uint)(*(int *)(this + 0x40) - (int)pvVar2 >> 2) < 0x100) {
    iVar11 = *(int *)(this + 0x3c);
    pvVar10 = (void *)std::__default_alloc_template<true,0>::allocate(0x400);
    memmove(pvVar10,pvVar2,iVar11 - (int)pvVar2);
    std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::
    deallocate(*(IObject ***)(this + 0x38),
               *(int *)(this + 0x40) - (int)*(IObject ***)(this + 0x38) >> 2);
    *(void **)(this + 0x38) = pvVar10;
    *(void **)(this + 0x3c) = (void *)((int)pvVar10 + (iVar11 - (int)pvVar2 >> 2) * 4);
    *(int *)(this + 0x40) = (int)pvVar10 + 0x400;
  }
  pvVar2 = *(void **)(this + 0x44);
  if ((uint)(*(int *)(this + 0x4c) - (int)pvVar2 >> 2) < 0x100) {
    iVar11 = *(int *)(this + 0x48);
    pvVar10 = (void *)std::__default_alloc_template<true,0>::allocate(0x400);
    memmove(pvVar10,pvVar2,iVar11 - (int)pvVar2);
    std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
              (*(IAIObject ***)(this + 0x44),
               *(int *)(this + 0x4c) - (int)*(IAIObject ***)(this + 0x44) >> 2);
    *(void **)(this + 0x44) = pvVar10;
    *(void **)(this + 0x48) = (void *)((int)pvVar10 + (iVar11 - (int)pvVar2 >> 2) * 4);
    *(int *)(this + 0x4c) = (int)pvVar10 + 0x400;
  }
  return;
}

