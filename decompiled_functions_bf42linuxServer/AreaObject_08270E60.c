// Original: ~AreaObject
// Cleaned: AreaObject
// Address: 0x08270E60


/* dice::ref2::world::AreaObject::~AreaObject() */

void __thiscall dice::ref2::world::AreaObject::~AreaObject(AreaObject *this)

{
  int iVar1;
  undefined4 uVar2;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar1 = bf::setup;
  *(undefined ***)this = &PTR_addRef_086dc7c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dc8b4;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  uVar2 = SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(local_14c,"",local_13c);
    std::string::string((string *)local_12c,"",local_11c);
    Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    uVar2 = std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar2,uVar2);
  return;
}

