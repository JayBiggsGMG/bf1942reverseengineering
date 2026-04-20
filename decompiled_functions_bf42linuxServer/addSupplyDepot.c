// Original: addSupplyDepot
// Cleaned: addSupplyDepot
// Address: 0x081AA470


/* dice::ref2::world::ObjectManager::addSupplyDepot(dice::ref2::world::IObject*) */

int dice::ref2::world::ObjectManager::addSupplyDepot(IObject *param_1)

{
  pair local_1c [20];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::insert_unique(local_1c);
  return *(int *)(param_1 + 0x114) + -1;
}

