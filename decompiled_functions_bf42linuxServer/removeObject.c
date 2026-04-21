// Original: removeObject
// Cleaned: removeObject
// Address: 0x08244F10


/* dice::ref2::world::Sector::removeObject(dice::ref2::world::IObject*) */

void dice::ref2::world::Sector::removeObject(IObject *param_1)

{
  std::
  _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
  ::erase((IObject **)(param_1 + 8));
  return;
}

