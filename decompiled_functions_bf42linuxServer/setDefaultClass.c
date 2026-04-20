// Original: setDefaultClass
// Cleaned: setDefaultClass
// Address: 0x0835EE10


/* dice::ref2::ClassManager::setDefaultClass(unsigned int, unsigned int) */

void __thiscall
dice::ref2::ClassManager::setDefaultClass(ClassManager *this,uint param_1,uint param_2)

{
  bool bVar1;
  uint local_74 [6];
  uint local_5c;
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
  ::lower_bound(local_2c);
  local_3c = *(uint *)(this + 0x14);
  bVar1 = false;
  if ((local_2c[0] == local_3c) || (param_1 < *(uint *)(local_2c[0] + 0x10))) {
    bVar1 = true;
  }
  if (bVar1) {
    local_5c = local_2c[0];
    local_74[0] = param_1;
    local_74[2] = local_2c[0];
    local_74[1] = 0;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
    ::insert_unique(local_4c,this + 0x14,local_74 + 2,local_74);
    local_2c[0] = local_4c[0];
  }
  *(uint *)(local_2c[0] + 0x14) = param_2;
  return;
}

