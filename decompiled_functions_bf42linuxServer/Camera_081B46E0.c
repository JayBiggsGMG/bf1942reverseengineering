// Original: ~Camera
// Cleaned: Camera
// Address: 0x081B46E0


/* dice::ref2::world::Camera::~Camera() */

void __thiscall dice::ref2::world::Camera::~Camera(Camera *this)

{
  undefined4 extraout_ECX;
  Debug *this_00;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)this = &PTR_addRef_086ce4a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce5d8;
  *(undefined ***)(this + 0x144) = &PTR_addRef_086ce5f0;
  std::_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::clear((_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
           *)(this + 0x1e0));
  this_00 = *(Debug **)(this + 0x1e0);
  std::__default_alloc_template<true,0>::deallocate(this_00,0x18);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar2 = local_11c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar2);
    this_00 = local_10c;
    Debug::Debug(this_00,4,(string *)local_12c,0,local_14c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(this_00);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,this_00,this_00);
  return;
}

