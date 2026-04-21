// Original: BFEnvironment
// Cleaned: BFEnvironment
// Address: 0x085E9450


/* dice::bf::ai::BFEnvironment::BFEnvironment() */

void __thiscall dice::bf::ai::BFEnvironment::BFEnvironment(BFEnvironment *this)

{
  undefined4 *puVar1;
  int iVar2;
  AIInformationGrid *pAVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  Aimer *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  int iVar8;
  undefined1 *puVar9;
  allocator *paVar10;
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
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<unsigned_int,unsigned_int>const,dice::bf::ai::SenseInformation*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x20) = puVar1;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  puVar1 = operator_new(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = extraout_EDX;
    std::string::string(local_2c,"",local_12c);
    paVar10 = local_14c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar9,paVar10,uVar4);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_2c);
  }
  *(undefined4 **)(this + 4) = puVar1;
  *puVar1 = 0x3f800000;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar1 + 4),0.0,1.0,0.0,0.0);
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar1 + 8),0.0,0.0,1.0,0.0);
  iVar8 = 0;
  ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(puVar1 + 0xc),0.0,0.0,0.0,1.0);
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar2 + 1 <= iVar8) break;
    pAVar3 = operator_new(0x40);
    local_164 = ref2::WorldPref::mWorldMapSizeX;
    local_160 = ref2::WorldPref::mWorldMapSizeZ;
    local_16c = 0;
    local_168 = 0;
    uVar4 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    uVar5 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    AIInformationGrid::AIInformationGrid
              (pAVar3,iVar8,uVar5,uVar4,local_16c,local_168,local_164,local_160);
    if (pAVar3 == (AIInformationGrid *)0x0) {
      uVar4 = extraout_ECX;
      std::string::string(local_15c,"",local_14c);
      paVar10 = local_12c;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar10);
      ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar9,paVar10,uVar4);
      std::operator<<(local_10c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    puVar1 = *(undefined4 **)(this + 0xc);
    local_170 = pAVar3;
    if (puVar1 == *(undefined4 **)(this + 0x10)) {
      std::
      vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>::
      _M_insert_aux((vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>
                     *)(this + 8),*(undefined4 *)(this + 0xc),&local_170,puVar1);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = pAVar3;
        iVar2 = *(int *)(this + 0xc);
      }
      *(int *)(this + 0xc) = iVar2 + 4;
    }
    pAVar3 = operator_new(0x40);
    uVar5 = ref2::WorldPref::mWorldMapSizeZ;
    uVar4 = ref2::WorldPref::mWorldMapSizeX;
    uVar6 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    uVar7 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
    AIInformationGrid::AIInformationGrid(pAVar3,iVar8,uVar7,uVar6,0,0,uVar4,uVar5);
    if (pAVar3 == (AIInformationGrid *)0x0) {
      uVar4 = extraout_ECX_00;
      std::string::string(local_15c,"",local_14c);
      paVar10 = local_12c;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar10);
      ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar9,paVar10,uVar4);
      std::operator<<(local_10c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_11c);
      std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
      std::string::~string(local_15c);
    }
    puVar1 = *(undefined4 **)(this + 0x18);
    local_170 = pAVar3;
    if (puVar1 == *(undefined4 **)(this + 0x1c)) {
      std::
      vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>::
      _M_insert_aux((vector<dice::bf::ai::IAIInformationGrid*,std::allocator<dice::bf::ai::IAIInformationGrid*>>
                     *)(this + 0x14),*(undefined4 *)(this + 0x18),&local_170,puVar1);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = pAVar3;
        iVar2 = *(int *)(this + 0x18);
      }
      *(int *)(this + 0x18) = iVar2 + 4;
    }
    iVar8 = iVar8 + 1;
  }
  this_00 = operator_new(0x80);
  Aimer::Aimer(this_00);
  if (this_00 == (Aimer *)0x0) {
    uVar4 = extraout_ECX_01;
    std::string::string(local_15c,"",local_14c);
    paVar10 = local_12c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar9,paVar10,uVar4);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(Aimer **)(this + 0x34) = this_00;
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::reserve
            ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x38),0x100);
  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::reserve
            ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
             (this + 0x44),0x100);
  return;
}

