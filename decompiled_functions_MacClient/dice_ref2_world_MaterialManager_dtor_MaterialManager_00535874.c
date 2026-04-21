/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::MaterialManager::~MaterialManager
 * Entry: 00535874
 * Naming: semantic
 */


/* dice::ref2::world::MaterialManager::~MaterialManager() */

void __thiscall dice::ref2::world::MaterialManager::~MaterialManager(MaterialManager *this)

{
  *(undefined ***)this = &PTR_addRef_00933b88;
  (**(code **)(*(int *)this + 0x6c))();
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 0x28));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                     *)(this + 8));
  operator_delete(this);
  return;
}


