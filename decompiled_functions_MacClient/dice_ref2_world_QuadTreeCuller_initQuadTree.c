/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::initQuadTree
 * Entry: 001a8204
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::initQuadTree(dice::ref2::Vec3 const&, float, float, float) */

void __thiscall
dice::ref2::world::QuadTreeCuller::initQuadTree
          (QuadTreeCuller *this,Vec3 *param_1,float param_2,float param_3,float param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  string asStack_d4 [12];
  string asStack_c8 [16];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  dVar4 = (double)param_4;
  dVar5 = (double)param_3;
  dVar3 = (double)param_2;
  piVar1 = nodeMemoryPool;
  if ((nodeMemoryPool == (int *)0x0) &&
     (piVar1 = (int *)createMemoryPool(dVar3,0x34,0x1a000,0,0), dVar3 = extraout_f1,
     nodeMemoryPool != (int *)0x0)) {
    dVar3 = (double)(**(code **)(*nodeMemoryPool + 4))();
  }
  nodeMemoryPool = piVar1;
  piVar1 = objectMemoryPool;
  if ((objectMemoryPool == (int *)0x0) &&
     (piVar1 = (int *)createMemoryPool(dVar3,0x20,0x10000,0,0), objectMemoryPool != (int *)0x0)) {
    (**(code **)(*objectMemoryPool + 4))();
  }
  objectMemoryPool = piVar1;
  dVar3 = (double)(float)(dVar4 + 2.0);
  puVar2 = (undefined4 *)(**(code **)(*nodeMemoryPool + 0xc))(nodeMemoryPool,0x34);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[6] = 0.0;
    puVar2[7] = 0.0;
    puVar2[8] = 0.0;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)(puVar2 + 10));
    puVar2[9] = 0.0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
  }
  if (puVar2[10] != 0) {
    std::string::string(asStack_d4,"");
    std::string::string(asStack_c8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d4,0,asStack_c8);
    std::operator<<(aoStack_98,"Not zero list at start");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c8);
    std::string::~string(asStack_d4);
  }
  puVar2[1] = 0;
  local_d8 = *(undefined4 *)(param_1 + 8);
  *(undefined4 **)(this + 0x6c) = puVar2;
  local_e0 = *(undefined4 *)param_1;
  local_dc = 0.0;
  *(undefined4 *)(this + 8) = 1;
  dVar4 = (double)_sqrt((double)((float)(dVar3 * dVar3) * 0.5));
  initNode(this,*(Node **)(this + 0x6c),(Vec3 *)&local_e0,(float)dVar4 * 0.5,(float)dVar5,
           (float)dVar3);
  return;
}


