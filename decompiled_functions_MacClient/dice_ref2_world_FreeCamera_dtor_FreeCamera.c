/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::~FreeCamera
 * Entry: 0082a24c
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::~FreeCamera() */

void __thiscall dice::ref2::world::FreeCamera::~FreeCamera(FreeCamera *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  FreeCamera *local_18 [6];
  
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
  local_18[0] = this + 0x134;
  local_1c = *(undefined4 *)(this + 0x138);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 0x130,&local_1c,local_18);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x11c));
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


