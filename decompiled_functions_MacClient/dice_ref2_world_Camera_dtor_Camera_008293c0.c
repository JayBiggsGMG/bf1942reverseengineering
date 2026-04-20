/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::~Camera
 * Entry: 008293c0
 * Naming: semantic
 */


/* dice::ref2::world::Camera::~Camera() */

void __thiscall dice::ref2::world::Camera::~Camera(Camera *this)

{
  undefined1 auStack_d0 [4];
  undefined4 local_cc;
  Camera *local_c8;
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  local_c8 = this + 0x1ec;
  *(undefined ***)this = &PTR_addRef_009094d8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00909598;
  *(undefined ***)(this + 0x14c) = &PTR_addRef_00909620;
  local_cc = *(undefined4 *)(this + 0x1f0);
  std::
  __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::erase(auStack_d0,(longlong)(int)this + 0x1e8,&local_cc,&local_c8);
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_c4,"");
    std::string::string(asStack_b8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c4,0,asStack_b8);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b8);
    std::string::~string(asStack_c4);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,(longlong)(int)this);
  return;
}


