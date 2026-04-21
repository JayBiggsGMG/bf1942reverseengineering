/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::~Camera
 * Entry: 00829280
 * Naming: semantic
 */


/* dice::ref2::world::Camera::~Camera() */

void __thiscall dice::ref2::world::Camera::~Camera(Camera *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Camera *local_18 [6];
  
  local_18[0] = this + 0x1ec;
  *(undefined ***)this = &PTR_addRef_009094d8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00909598;
  *(undefined ***)(this + 0x14c) = &PTR_addRef_00909620;
  local_1c = *(undefined4 *)(this + 0x1f0);
  std::
  __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::erase(auStack_20,(longlong)(int)this + 0x1e8,&local_1c,local_18);
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


