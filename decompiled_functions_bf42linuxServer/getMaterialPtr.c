// Original: getMaterialPtr
// Cleaned: getMaterialPtr
// Address: 0x0817C2E0


/* dice::ref2::world::MaterialManager::getMaterialPtr(unsigned int) */

undefined4 dice::ref2::world::MaterialManager::getMaterialPtr(uint param_1)

{
  undefined4 uVar1;
  uint local_2c [9];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::Material*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::Material*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::Material*>>>
  ::find(local_2c);
  uVar1 = 0;
  if (local_2c[0] != *(uint *)(param_1 + 8)) {
    uVar1 = *(undefined4 *)(local_2c[0] + 0x14);
  }
  return uVar1;
}

