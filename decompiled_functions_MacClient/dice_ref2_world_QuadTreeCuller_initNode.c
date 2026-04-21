/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::initNode
 * Entry: 001a8460
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::initNode(dice::ref2::world::QuadTreeCuller::Node*,
   dice::ref2::Vec3 const&, float, float, float) */

void __thiscall
dice::ref2::world::QuadTreeCuller::initNode
          (QuadTreeCuller *this,Node *param_1,Vec3 *param_2,float param_3,float param_4,
          float param_5)

{
  float fVar1;
  float fVar2;
  QuadTreeCuller *this_00;
  undefined4 *puVar3;
  double extraout_f1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  string asStack_300 [12];
  string asStack_2f4 [12];
  string asStack_2e8 [12];
  string asStack_2dc [12];
  string asStack_2d0 [12];
  string asStack_2c4 [12];
  string asStack_2b8 [12];
  string asStack_2ac [12];
  Debug aDStack_2a0 [32];
  ostream aoStack_280 [120];
  Debug aDStack_208 [32];
  ostream aoStack_1e8 [120];
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  dVar5 = (double)param_5;
  dVar4 = (double)param_4;
  this_00 = (QuadTreeCuller *)FUN_007a44cc((double)param_3,this);
  *(float *)(param_1 + 0x18) = *(float *)param_2;
  *(float *)(param_1 + 0x1c) = *(float *)((int)param_2 + 4);
  *(float *)(param_1 + 0x20) = *(float *)((int)param_2 + 8);
  *(float *)(param_1 + 0x24) = (float)dVar5;
  if (dVar4 < dVar5) {
    dVar6 = (double)(float)(dVar5 * 0.5);
    dVar7 = (double)(float)(extraout_f1 * 0.5);
    dVar5 = extraout_f1;
    puVar3 = (undefined4 *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x34);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[6] = 0.0;
      puVar3[7] = 0.0;
      puVar3[8] = 0.0;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)(puVar3 + 10));
      puVar3[9] = 0.0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    if (puVar3[10] != 0) {
      std::string::string(asStack_300,"");
      std::string::string(asStack_2f4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_2a0,4,asStack_300,0,asStack_2f4);
      std::operator<<(aoStack_280,"Not zero list at start");
      Debug::~Debug(aDStack_2a0);
      std::string::~string(asStack_2f4);
      std::string::~string(asStack_300);
    }
    fVar1 = *(float *)((int)param_2 + 8);
    fVar2 = *(float *)param_2;
    puVar3[1] = param_1;
    local_328 = (float)((double)fVar1 - dVar5);
    *(undefined4 **)(param_1 + 8) = puVar3;
    local_330 = (float)((double)fVar2 - dVar5);
    local_32c = 0.0;
    initNode(this_00,*(Node **)(param_1 + 8),(Vec3 *)&local_330,(float)dVar7,(float)dVar4,
             (float)dVar6);
    puVar3 = (undefined4 *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x34);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[6] = 0.0;
      puVar3[7] = 0.0;
      puVar3[8] = 0.0;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)(puVar3 + 10));
      puVar3[9] = 0.0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    if (puVar3[10] != 0) {
      std::string::string(asStack_2e8,"");
      std::string::string(asStack_2dc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_208,4,asStack_2e8,0,asStack_2dc);
      std::operator<<(aoStack_1e8,"Not zero list at start");
      Debug::~Debug(aDStack_208);
      std::string::~string(asStack_2dc);
      std::string::~string(asStack_2e8);
    }
    fVar1 = *(float *)((int)param_2 + 8);
    fVar2 = *(float *)param_2;
    puVar3[1] = param_1;
    local_31c = (float)((double)fVar1 - dVar5);
    *(undefined4 **)(param_1 + 0xc) = puVar3;
    local_324 = (float)(dVar5 + (double)fVar2);
    local_320 = 0.0;
    initNode(this_00,*(Node **)(param_1 + 0xc),(Vec3 *)&local_324,(float)dVar7,(float)dVar4,
             (float)dVar6);
    puVar3 = (undefined4 *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x34);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[6] = 0.0;
      puVar3[7] = 0.0;
      puVar3[8] = 0.0;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)(puVar3 + 10));
      puVar3[9] = 0.0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    if (puVar3[10] != 0) {
      std::string::string(asStack_2d0,"");
      std::string::string(asStack_2c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_2d0,0,asStack_2c4);
      std::operator<<(aoStack_150,"Not zero list at start");
      Debug::~Debug(aDStack_170);
      std::string::~string(asStack_2c4);
      std::string::~string(asStack_2d0);
    }
    fVar1 = *(float *)((int)param_2 + 8);
    fVar2 = *(float *)param_2;
    puVar3[1] = param_1;
    local_310 = (float)(dVar5 + (double)fVar1);
    *(undefined4 **)(param_1 + 0x10) = puVar3;
    local_318 = (float)(dVar5 + (double)fVar2);
    local_314 = 0.0;
    initNode(this_00,*(Node **)(param_1 + 0x10),(Vec3 *)&local_318,(float)dVar7,(float)dVar4,
             (float)dVar6);
    puVar3 = (undefined4 *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x34);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[6] = 0.0;
      puVar3[7] = 0.0;
      puVar3[8] = 0.0;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
                ((__list_deleter<void_const*,std::allocator<void_const*>> *)(puVar3 + 10));
      puVar3[9] = 0.0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    if (puVar3[10] != 0) {
      std::string::string(asStack_2b8,"");
      std::string::string(asStack_2ac,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_2b8,0,asStack_2ac);
      std::operator<<(aoStack_b8,"Not zero list at start");
      Debug::~Debug(aDStack_d8);
      std::string::~string(asStack_2ac);
      std::string::~string(asStack_2b8);
    }
    fVar1 = *(float *)((int)param_2 + 8);
    fVar2 = *(float *)param_2;
    puVar3[1] = param_1;
    local_304 = (float)(dVar5 + (double)fVar1);
    *(undefined4 **)(param_1 + 0x14) = puVar3;
    local_30c = (float)((double)fVar2 - dVar5);
    local_308 = 0.0;
    initNode(this_00,*(Node **)(param_1 + 0x14),(Vec3 *)&local_30c,(float)dVar7,(float)dVar4,
             (float)dVar6);
  }
  FUN_007a4518();
  return;
}


