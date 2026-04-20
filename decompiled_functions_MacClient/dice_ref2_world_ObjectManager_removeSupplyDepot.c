/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::removeSupplyDepot
 * Entry: 001a76c4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::removeSupplyDepot(dice::ref2::world::IObject*) */

void dice::ref2::world::ObjectManager::removeSupplyDepot(IObject *param_1)

{
  uint local_1c [7];
  
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>(local_1c);
  if ((ulonglong)local_1c[0] != ((longlong)(int)param_1 + 0x114U & 0xffffffff)) {
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
             *)((longlong)(int)param_1 + 0x110));
  }
  return;
}


