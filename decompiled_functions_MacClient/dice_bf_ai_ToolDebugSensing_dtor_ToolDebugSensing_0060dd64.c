/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::~ToolDebugSensing
 * Entry: 0060dd64
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::~ToolDebugSensing() */

void __thiscall dice::bf::ai::ToolDebugSensing::~ToolDebugSensing(ToolDebugSensing *this)

{
  *(undefined ***)this = &PTR_addRef_00941e38;
  operator_delete(*(void **)(this + 0x18));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x74));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x3c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x30));
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x24));
  operator_delete(this);
  return;
}


