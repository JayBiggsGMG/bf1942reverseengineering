// Original: ~StandardMesh
// Cleaned: StandardMesh
// Address: 0x083BA930


/* dice::ref2::geom::StandardMesh::~StandardMesh() */

void __thiscall dice::ref2::geom::StandardMesh::~StandardMesh(StandardMesh *this)

{
  *(undefined ***)this = &PTR_addRef_086f5008;
  *(undefined ***)(this + 4) = &PTR_addRef_086f50b0;
  *(undefined ***)(this + 8) = &PTR_addRef_086f50cc;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f50e4;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f5114;
  *(undefined ***)(this + 0x14) = &PTR_addRef_086f5138;
  *(undefined ***)(this + 0x18) = &PTR_addRef_086f5150;
  *(undefined ***)(this + 0x1c) = &PTR_addRef_086f516c;
  *(undefined ***)(this + 0x20) = &PTR_addRef_086f518c;
  MemoryInfoCenter::unregisterMemory
            ("StandardMeshTemplate","StandardMesh",(string *)(*(int *)(this + 0x24) + 0x2c),0x144);
  (**(code **)(*standardMeshRenderer + 0x2c))(standardMeshRenderer,this);
  (**(code **)(**(int **)(this + 0x24) + 0xcc))(*(undefined4 *)(this + 0x24),this);
  (**(code **)(**(int **)(this + 0x24) + 4))(*(int **)(this + 0x24));
  *(undefined ***)this = &PTR___cxa_pure_virtual_086f51a8;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086f5250;
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_086f526c;
  *(undefined ***)(this + 0xc) = &PTR___cxa_pure_virtual_086f5284;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_086f52b4;
  *(undefined ***)(this + 0x14) = &PTR___cxa_pure_virtual_086f52d8;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_086f52f0;
  *(undefined ***)(this + 0x1c) = &PTR___cxa_pure_virtual_086f530c;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_086f532c;
  return;
}

