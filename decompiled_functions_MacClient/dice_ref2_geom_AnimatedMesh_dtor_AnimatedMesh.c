/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::~AnimatedMesh
 * Entry: 002f7654
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::~AnimatedMesh() */

void __thiscall dice::ref2::geom::AnimatedMesh::~AnimatedMesh(AnimatedMesh *this)

{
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
  return;
}


