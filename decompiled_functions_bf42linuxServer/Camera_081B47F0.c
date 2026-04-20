// Original: ~Camera
// Cleaned: Camera
// Address: 0x081B47F0


/* dice::ref2::world::Camera::~Camera() */

void __thiscall dice::ref2::world::Camera::~Camera(Camera *this)

{
  *(undefined ***)this = &PTR_addRef_086ce4a8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce5d8;
  *(undefined ***)(this + 0x144) = &PTR_addRef_086ce5f0;
  std::_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::clear((_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
           *)(this + 0x1e0));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1e0),0x18);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

