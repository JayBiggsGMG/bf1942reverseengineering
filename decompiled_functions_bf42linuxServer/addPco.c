// Original: addPco
// Cleaned: addPco
// Address: 0x081AA4C0


/* dice::ref2::world::ObjectManager::addPco(dice::ref2::world::IObject*) */

void dice::ref2::world::ObjectManager::addPco(IObject *param_1)

{
  pair local_1c [24];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::insert_unique(local_1c);
  return;
}

