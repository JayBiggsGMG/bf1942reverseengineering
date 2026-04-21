// Original: ~LodObject
// Cleaned: LodObject
// Address: 0x0821DAD0


/* dice::ref2::world::LodObject::~LodObject() */

void __thiscall dice::ref2::world::LodObject::~LodObject(LodObject *this)

{
  int *piVar1;
  undefined4 extraout_ECX;
  Debug *unaff_EBX;
  undefined1 *puVar2;
  allocator *paVar3;
  undefined4 uVar4;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar1 = *(int **)(this + 0x118);
  *(undefined ***)this = &PTR_addRef_086d74a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d74f4;
  *(undefined ***)(this + 0x70) = &PTR_addRef_086d75e0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  std::__simple_alloc<dice::ref2::world::ICompositeObject*,std::__default_alloc_template<true,0>>::
  deallocate(*(ICompositeObject ***)(this + 0x10c),
             *(int *)(this + 0x114) - (int)*(ICompositeObject ***)(this + 0x10c) >> 2);
  *(undefined ***)(this + 4) = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x70) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)(this + 4));
  if (mObjectMemoryPool == (int *)0x0) {
    uVar4 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar3 = local_11c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar3);
    unaff_EBX = local_10c;
    Debug::Debug(unaff_EBX,4,(string *)local_12c,0,local_14c,puVar2,paVar3,uVar4);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,unaff_EBX,unaff_EBX);
  return;
}

