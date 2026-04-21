/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::~NetworkManager
 * Entry: 0027e7b8
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::~NetworkManager() */

void __thiscall dice::ref2::io::NetworkManager::~NetworkManager(NetworkManager *this)

{
  *(undefined ***)this = &PTR__NetworkManager_0091a1a0;
  (**(code **)(*(int *)this + 8))();
  std::
  __tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>,std::__map_do_transform<int,dice::ref2::io::NetworkManager::ObjectDescriptor,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>,(__bool8)0>::value_compare,std::allocator<std::pair<int_const,dice::ref2::io::NetworkManager::ObjectDescriptor>>>
                     *)(this + 0x54));
  std::
  __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
                     *)(this + 0x38));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0x2c));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0x20));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 0x14));
  std::
  __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                     *)(this + 4));
  operator_delete(this);
  return;
}


