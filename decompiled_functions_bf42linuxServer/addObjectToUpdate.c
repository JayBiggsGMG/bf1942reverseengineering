// Original: addObjectToUpdate
// Cleaned: addObjectToUpdate
// Address: 0x081A2D90


/* dice::ref2::world::ObjectManager::addObjectToUpdate(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToUpdate(ObjectManager *this,IObject *param_1)

{
  bool bVar1;
  uint local_7c [3];
  uint local_70;
  uint local_6c [4];
  uint local_5c;
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  local_70 = *(uint *)(param_1 + 0x48);
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
  ::lower_bound(local_2c);
  local_3c = *(uint *)(this + 0x3c);
  bVar1 = false;
  if ((local_2c[0] == local_3c) || (local_70 < *(uint *)(local_2c[0] + 0x10))) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    local_7c[0] = local_70;
    local_6c[0] = local_2c[0];
    local_7c[1] = 0;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::insert_unique(local_4c,this + 0x3c,local_6c,local_7c);
    local_2c[0] = local_4c[0];
  }
  *(IObject **)(local_2c[0] + 0x14) = param_1;
  return;
}

