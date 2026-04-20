/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::~FreeCamera
 * Entry: 0082a31c
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::~FreeCamera() */

void __thiscall dice::ref2::world::FreeCamera::~FreeCamera(FreeCamera *this)

{
  undefined1 auStack_d0 [4];
  undefined4 local_cc;
  FreeCamera *local_c8;
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  *(undefined ***)this = &PTR_addRef_00909868;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00909928;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00909a54;
  *(undefined ***)(this + 0x110) = &PTR_addRef_00909aac;
  *(undefined ***)(this + 0x114) = &PTR_addRef_00909acc;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x14c));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x13c));
  local_c8 = this + 0x134;
  local_cc = *(undefined4 *)(this + 0x138);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_d0,(longlong)(int)this + 0x130,&local_cc,&local_c8);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x11c));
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


