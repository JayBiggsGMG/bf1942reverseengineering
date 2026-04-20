// Original: getObjectFromGrid
// Cleaned: getObjectFromGrid
// Address: 0x081A4380


/* dice::ref2::world::ObjectManager::getObjectFromGrid(unsigned int) */

undefined4 dice::ref2::world::ObjectManager::getObjectFromGrid(uint param_1)

{
  undefined4 uVar1;
  uint local_1c [5];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::find(local_1c);
  uVar1 = 0;
  if (local_1c[0] != *(uint *)(param_1 + 0x48)) {
    uVar1 = *(undefined4 *)(local_1c[0] + 0x14);
  }
  return uVar1;
}

