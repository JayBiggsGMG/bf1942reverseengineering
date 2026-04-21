/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::addObjectToUpdate
 * Entry: 001a22d8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::addObjectToUpdate(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToUpdate(ObjectManager *this,IObject *param_1)

{
  pair *ppVar1;
  uint local_20 [8];
  
  local_20[0] = *(uint *)(param_1 + 0x48);
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           ::find_or_insert<unsigned_int,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)(this + 0x3c),local_20);
  *(IObject **)(ppVar1 + 4) = param_1;
  return;
}


