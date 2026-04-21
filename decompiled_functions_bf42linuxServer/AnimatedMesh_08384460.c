// Original: ~AnimatedMesh
// Cleaned: AnimatedMesh
// Address: 0x08384460


/* dice::ref2::geom::AnimatedMesh::~AnimatedMesh() */

void __thiscall dice::ref2::geom::AnimatedMesh::~AnimatedMesh(AnimatedMesh *this)

{
  *(undefined ***)this = &PTR_addRef_086f1948;
  *(undefined ***)(this + 4) = &PTR_addRef_086f19fc;
  *(undefined ***)(this + 8) = &PTR_addRef_086f1a18;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f1a30;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f1a60;
  *(undefined ***)(this + 0x14) = &PTR_addRef_086f1a84;
  *(undefined ***)(this + 0x18) = &PTR_addRef_086f1a9c;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_086f1ab8;
  *(undefined ***)(this + 0x20) = &PTR_addRef_086f1ad8;
  *(undefined ***)(this + 0x140) = &PTR_addRef_086f1af0;
  MemoryInfoCenter::unregisterMemory
            ("StandardMeshTemplate","StandardMesh",(string *)(*(int *)(this + 0x24) + 0x2c),0x144);
  (**(code **)(*standardMeshRenderer + 0x2c))(standardMeshRenderer,this);
  (**(code **)(**(int **)(this + 0x24) + 0xcc))(*(undefined4 *)(this + 0x24),this);
  (**(code **)(**(int **)(this + 0x24) + 4))(*(int **)(this + 0x24));
  *(undefined ***)this = &PTR___cxa_pure_virtual_086f1b28;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086f1bd0;
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_086f1bec;
  *(undefined ***)(this + 0xc) = &PTR___cxa_pure_virtual_086f1c04;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_086f1c34;
  *(undefined ***)(this + 0x14) = &PTR___cxa_pure_virtual_086f1c58;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_086f1c70;
  *(undefined ***)(this + 0x1c) = &PTR___cxa_pure_virtual_086f1c8c;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_086f1cac;
  return;
}

