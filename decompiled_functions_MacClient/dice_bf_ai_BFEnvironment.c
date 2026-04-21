/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::BFEnvironment
 * Entry: 00670a68
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::BFEnvironment() */

void __thiscall dice::bf::ai::BFEnvironment::BFEnvironment(BFEnvironment *this)

{
  int *piVar1;
  longlong lVar2;
  float *pfVar5;
  AIInformationGrid *pAVar6;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar7;
  Aimer *this_00;
  longlong lVar8;
  double dVar9;
  uint local_350;
  uint local_34c;
  uint local_348;
  uint local_344;
  AIInformationGrid *local_340 [2];
  undefined4 local_338;
  undefined4 local_334;
  float local_330;
  float local_32c;
  undefined4 local_328;
  undefined4 local_324;
  float local_320;
  float local_31c;
  string asStack_318 [12];
  string asStack_30c [12];
  string asStack_300 [12];
  string asStack_2f4 [12];
  string asStack_2e8 [12];
  string asStack_2dc [12];
  string asStack_2d0 [12];
  string asStack_2c4 [12];
  Debug aDStack_2b8 [32];
  ostream aoStack_298 [120];
  Debug aDStack_220 [32];
  ostream aoStack_200 [120];
  Debug aDStack_188 [32];
  ostream aoStack_168 [120];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [208];
  
  lVar2 = (longlong)(int)this;
  IAIEnvironment::IAIEnvironment((IAIEnvironment *)this);
  *(undefined ***)this = &PTR__BFEnvironment_009435a0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(BFEnvironment **)(this + 0x28) = this + 0x24;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  pfVar5 = operator_new(0x40);
  if (pfVar5 == (float *)0x0) {
    std::string::string(asStack_318,"");
    std::string::string(asStack_30c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2b8,4,asStack_318,0,asStack_30c);
    std::operator<<(aoStack_298,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_2b8);
    std::string::~string(asStack_30c);
    std::string::~string(asStack_318);
  }
  *(float **)(this + 4) = pfVar5;
  dVar9 = 0.0;
  *pfVar5 = 1.0;
  pfVar5[1] = 0.0;
  pfVar5[2] = 0.0;
  pfVar5[3] = 0.0;
  pfVar5[4] = 0.0;
  pfVar5[5] = 1.0;
  pfVar5[6] = 0.0;
  pfVar5[7] = 0.0;
  pfVar5[8] = 0.0;
  pfVar5[9] = 0.0;
  pfVar5[10] = 1.0;
  pfVar5[0xb] = 0.0;
  pfVar5[0xc] = 0.0;
  pfVar5[0xd] = 0.0;
  pfVar5[0xe] = 0.0;
  pfVar5[0xf] = 1.0;
  for (lVar8 = 0; iVar7 = (**(code **)(*IAISettings::instance + 0x3c))(), (int)lVar8 < iVar7 + 1;
      lVar8 = lVar8 + 1) {
    pAVar6 = operator_new(0x40);
    piVar1 = IAISettings::instance;
    if (pAVar6 == (AIInformationGrid *)0x0) {
      std::string::string(asStack_300,"");
      std::string::string(asStack_2f4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_220,4,asStack_300,0,asStack_2f4);
      std::operator<<(aoStack_200,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_220);
      std::string::~string(asStack_2f4);
      std::string::~string(asStack_300);
    }
    else {
      local_330 = (float)dVar9;
      local_32c = (float)dVar9;
      local_338 = ref2::WorldPref::mWorldMapSizeX;
      local_334 = ref2::WorldPref::mWorldMapSizeZ;
      uVar3 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
      uVar4 = (**(code **)(*piVar1 + 0x38))(piVar1);
      AIInformationGrid::AIInformationGrid
                (pAVar6,lVar8,uVar4,uVar3,local_330,local_32c,local_338,local_334);
    }
    local_350 = local_350 & 0xffffff;
    local_340[0] = pAVar6;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar2 + 8,local_340,local_350);
    pAVar6 = operator_new(0x40);
    piVar1 = IAISettings::instance;
    if (pAVar6 == (AIInformationGrid *)0x0) {
      std::string::string(asStack_2e8,"");
      std::string::string(asStack_2dc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_188,4,asStack_2e8,0,asStack_2dc);
      std::operator<<(aoStack_168,"AI::Allocation failed");
      ref2::Debug::~Debug(aDStack_188);
      std::string::~string(asStack_2dc);
      std::string::~string(asStack_2e8);
    }
    else {
      local_320 = (float)dVar9;
      local_31c = (float)dVar9;
      local_328 = ref2::WorldPref::mWorldMapSizeX;
      local_324 = ref2::WorldPref::mWorldMapSizeZ;
      uVar3 = (**(code **)(*IAISettings::instance + 0x38))(IAISettings::instance);
      uVar4 = (**(code **)(*piVar1 + 0x38))(piVar1);
      AIInformationGrid::AIInformationGrid
                (pAVar6,lVar8,uVar4,uVar3,local_320,local_31c,local_328,local_324);
    }
    local_34c = local_34c & 0xffffff;
    local_340[0] = pAVar6;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar2 + 0x14,local_340,local_34c);
  }
  this_00 = operator_new(0x80);
  if (this_00 == (Aimer *)0x0) {
    std::string::string(asStack_2d0,"");
    std::string::string(asStack_2c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_2d0,0,asStack_2c4);
    std::operator<<(aoStack_d0,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_f0);
    std::string::~string(asStack_2c4);
    std::string::~string(asStack_2d0);
  }
  else {
    Aimer::Aimer(this_00);
  }
  *(Aimer **)(this + 0x34) = this_00;
  if (*(uint *)(this + 0x40) < 0x100) {
    local_348 = local_348 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (lVar2 + 0x38,0x100,local_348);
  }
  if (*(uint *)(this + 0x4c) < 0x100) {
    local_344 = (uint)local_344._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (lVar2 + 0x44,0x100,local_344);
  }
  return;
}


