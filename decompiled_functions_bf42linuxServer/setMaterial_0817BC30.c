// Original: setMaterial
// Cleaned: setMaterial
// Address: 0x0817BC30


/* dice::ref2::world::MaterialManager::setMaterial(unsigned int) */

void __thiscall dice::ref2::world::MaterialManager::setMaterial(MaterialManager *this,uint param_1)

{
  Material *this_00;
  pair local_4c [16];
  uint local_3c;
  uint local_2c [7];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::Material*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::Material*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::Material*>>>
  ::find(local_2c);
  local_3c = *(uint *)(this + 8);
  if (local_2c[0] == local_3c) {
    this_00 = operator_new(0x18);
    Material::Material(this_00);
    if (this_00 == (Material *)0x0) {
      return;
    }
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::Material*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::Material*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::Material*>>>
    ::insert_unique(local_4c);
  }
  *(uint *)(this + 0x14) = param_1;
  return;
}

