/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::addSupplyDepot
 * Entry: 00833130
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::addSupplyDepot(dice::ref2::world::IObject*) */

longlong dice::ref2::world::ObjectManager::addSupplyDepot(IObject *param_1)

{
  pair apStack_18 [24];
  
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::insert_one(apStack_18);
  return (ulonglong)*(uint *)(param_1 + 0x110) - 1;
}


