/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMesh::~StandardMesh
 * Entry: 00325280
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMesh::~StandardMesh() */

void __thiscall dice::ref2::geom::StandardMesh::~StandardMesh(StandardMesh *this)

{
  *(undefined ***)this = &PTR_addRef_00921240;
  *(undefined ***)(this + 4) = &PTR_addRef_009212e8;
  *(undefined ***)(this + 8) = &PTR_addRef_00921304;
  *(undefined ***)(this + 0xc) = &PTR_addRef_0092131c;
  *(undefined ***)(this + 0x10) = &PTR_addRef_0092134c;
  *(undefined ***)(this + 0x14) = &PTR_addRef_00921370;
  *(undefined ***)(this + 0x18) = &PTR_addRef_00921388;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_009213a4;
  *(undefined ***)(this + 0x20) = &PTR_addRef_009213c4;
  MemoryInfoCenter::unregisterMemory
            ("StandardMeshTemplate","StandardMesh",(string *)(*(int *)(this + 0x24) + 0x34),0x148);
  (**(code **)(*standardMeshRenderer + 0x2c))(standardMeshRenderer,this);
  (**(code **)(**(int **)(this + 0x24) + 0xcc))(*(int **)(this + 0x24),this);
  (**(code **)(**(int **)(this + 0x24) + 4))();
  *(undefined **)this = &DAT_0096d744;
  *(undefined **)(this + 4) = &DAT_0096d7ec;
  *(undefined **)(this + 8) = &DAT_0096d808;
  *(undefined **)(this + 0xc) = &DAT_0096d820;
  *(undefined **)(this + 0x10) = &DAT_0096d850;
  *(undefined **)(this + 0x14) = &DAT_0096d874;
  *(undefined **)(this + 0x18) = &DAT_0096d88c;
  *(undefined **)(this + 0x1c) = &DAT_0096d8a8;
  *(undefined **)(this + 0x20) = &DAT_0096d8c8;
  if (*(int **)(this + 0x140) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x140) + 4))();
  }
  return;
}


