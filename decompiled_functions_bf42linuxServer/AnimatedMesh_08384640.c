// Original: ~AnimatedMesh
// Cleaned: AnimatedMesh
// Address: 0x08384640


/* dice::ref2::geom::AnimatedMesh::~AnimatedMesh() */

void __thiscall dice::ref2::geom::AnimatedMesh::~AnimatedMesh(AnimatedMesh *this)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int *piVar2;
  undefined1 *puVar3;
  allocator *paVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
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
  uVar1 = (**(code **)(**(int **)(this + 0x24) + 4))(*(int **)(this + 0x24));
  piVar2 = mMemoryPool;
  *(undefined ***)this = &PTR___cxa_pure_virtual_086f1b28;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086f1bd0;
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_086f1bec;
  *(undefined ***)(this + 0xc) = &PTR___cxa_pure_virtual_086f1c04;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_086f1c34;
  *(undefined ***)(this + 0x14) = &PTR___cxa_pure_virtual_086f1c58;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_086f1c70;
  *(undefined ***)(this + 0x1c) = &PTR___cxa_pure_virtual_086f1c8c;
  *(undefined ***)(this + 0x20) = &PTR___cxa_pure_virtual_086f1cac;
  if (piVar2 == (int *)0x0) {
    uVar1 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar1);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar1 = std::string::~string(local_11c);
    piVar2 = mMemoryPool;
  }
  (**(code **)(*piVar2 + 0x10))(piVar2,this,uVar1,uVar1);
  return;
}

