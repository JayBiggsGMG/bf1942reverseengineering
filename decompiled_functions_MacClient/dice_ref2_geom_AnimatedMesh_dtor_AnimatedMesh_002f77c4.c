/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::~AnimatedMesh
 * Entry: 002f77c4
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::~AnimatedMesh() */

void __thiscall dice::ref2::geom::AnimatedMesh::~AnimatedMesh(AnimatedMesh *this)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addRef_0091ed08;
  *(undefined ***)(this + 4) = &PTR_addRef_0091edb0;
  *(undefined ***)(this + 8) = &PTR_addRef_0091edcc;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0091ede4;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0091ee14;
  *(undefined ***)(this + 0x14) = &PTR_addRef_0091ee38;
  *(undefined ***)(this + 0x18) = &PTR_addRef_0091ee50;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_0091ee6c;
  *(undefined ***)(this + 0x20) = &PTR_addRef_0091ee8c;
  *(undefined ***)(this + 0x144) = &PTR_addRef_0091eeb0;
  MemoryInfoCenter::unregisterMemory
            ("StandardMeshTemplate","StandardMesh",(string *)(*(int *)(this + 0x24) + 0x34),0x148);
  (**(code **)(*standardMeshRenderer + 0x2c))(standardMeshRenderer,this);
  (**(code **)(**(int **)(this + 0x24) + 0xcc))(*(int **)(this + 0x24),this);
  (**(code **)(**(int **)(this + 0x24) + 4))();
  *(undefined **)this = &DAT_0096b180;
  *(undefined **)(this + 4) = &DAT_0096b228;
  *(undefined **)(this + 8) = &DAT_0096b244;
  *(undefined **)(this + 0xc) = &DAT_0096b25c;
  *(undefined **)(this + 0x10) = &DAT_0096b28c;
  *(undefined **)(this + 0x14) = &DAT_0096b2b0;
  *(undefined **)(this + 0x18) = &DAT_0096b2c8;
  *(undefined **)(this + 0x1c) = &DAT_0096b2e4;
  *(undefined **)(this + 0x20) = &DAT_0096b304;
  if (*(int **)(this + 0x140) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x140) + 4))();
  }
  if (mMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


