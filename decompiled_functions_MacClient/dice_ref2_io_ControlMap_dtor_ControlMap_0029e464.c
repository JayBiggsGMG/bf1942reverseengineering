/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::~ControlMap
 * Entry: 0029e464
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::~ControlMap() */

void __thiscall dice::ref2::io::ControlMap::~ControlMap(ControlMap *this)

{
  *(undefined ***)this = &PTR_addRef_0091ac38;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x24));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x18));
  std::string::~string((string *)(this + 8));
  operator_delete(this);
  return;
}


