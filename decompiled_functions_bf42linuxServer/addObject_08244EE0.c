// Original: addObject
// Cleaned: addObject
// Address: 0x08244EE0


/* dice::ref2::world::Sector::addObject(dice::ref2::world::IObject*) */

void dice::ref2::world::Sector::addObject(IObject *param_1)

{
  IObject *local_1c [6];
  
  std::
  _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
  ::insert_unique(local_1c);
  return;
}

