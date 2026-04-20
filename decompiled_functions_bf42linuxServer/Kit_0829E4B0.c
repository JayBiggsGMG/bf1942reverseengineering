// Original: ~Kit
// Cleaned: Kit
// Address: 0x0829E4B0


/* dice::ref2::world::Kit::~Kit() */

void __thiscall dice::ref2::world::Kit::~Kit(Kit *this)

{
  undefined4 uVar1;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df760;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  uVar1 = SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(local_14c,"",local_13c);
    std::string::string((string *)local_12c,"",local_11c);
    Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    uVar1 = std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar1,uVar1);
  return;
}

