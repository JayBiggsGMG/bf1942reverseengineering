// Original: getObjectSpawner
// Cleaned: getObjectSpawner
// Address: 0x081A91B0


/* dice::ref2::world::ObjectManager::getObjectSpawner(int) const */

undefined4 dice::ref2::world::ObjectManager::getObjectSpawner(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::find(&local_c);
  if (local_c == *(uint *)(param_1 + 0x104)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 0x14);
  }
  return uVar1;
}

