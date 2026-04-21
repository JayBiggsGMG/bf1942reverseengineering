// Original: getCell
// Cleaned: getCell
// Address: 0x0817C000


/* dice::ref2::world::MaterialManager::getCell(unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::world::MaterialManager::getCell(MaterialManager *this,uint param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint local_4c [4];
  uint local_3c [8];
  uint local_1c;
  
  if ((param_1 == 0xffffffff) || (param_2 == 0xffffffff)) {
    uVar2 = 0;
  }
  else {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>>
    ::find(local_3c);
    uVar2 = 0;
    local_1c = local_3c[0];
    local_4c[0] = *(uint *)(this + 0x28);
    if (local_3c[0] != local_4c[0]) {
      puVar1 = *(uint **)(local_3c[0] + 0x14);
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::MMCell*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>
      ::find(local_4c);
      uVar2 = 0;
      if (local_4c[0] != *puVar1) {
        uVar2 = *(undefined4 *)(local_4c[0] + 0x14);
      }
    }
  }
  return uVar2;
}

