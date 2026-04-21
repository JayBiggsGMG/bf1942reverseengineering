// Original: queryComponent
// Cleaned: queryComponent
// Address: 0x081DBE10


/* dice::ref2::world::ObjectTemplate::queryComponent(unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::world::ObjectTemplate::queryComponent(ObjectTemplate *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint local_1c [5];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
  ::find(local_1c);
  if (local_1c[0] == *(uint *)(this + 0x18)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(local_1c[0] + 0x14) + 8))
                      (*(int **)(local_1c[0] + 0x14),param_2,this,this,*(uint *)(this + 0x18));
  }
  return uVar1;
}

