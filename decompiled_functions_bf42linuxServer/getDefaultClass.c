// Original: getDefaultClass
// Cleaned: getDefaultClass
// Address: 0x0835EE90


/* dice::ref2::ClassManager::getDefaultClass(unsigned int, unsigned int&) */

bool __thiscall
dice::ref2::ClassManager::getDefaultClass(ClassManager *this,uint param_1,uint *param_2)

{
  uint uVar1;
  uint local_1c [5];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_int>,std::_Select1st<std::pair<unsigned_int_const,unsigned_int>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_int>>>
  ::find(local_1c);
  uVar1 = *(uint *)(this + 0x14);
  if (local_1c[0] != uVar1) {
    *param_2 = *(uint *)(local_1c[0] + 0x14);
  }
  return local_1c[0] != uVar1;
}

