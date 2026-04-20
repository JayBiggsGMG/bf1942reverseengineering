/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::triggerExists
 * Entry: 0029f4e0
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::triggerExists(int) const */

ulonglong __thiscall dice::ref2::io::ControlMap::triggerExists(ControlMap *this,int param_1)

{
  int iStack0000001c;
  uint local_20 [8];
  
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_20);
  return ((((longlong)(int)this + 0x28) - (ulonglong)local_20[0] |
          (ulonglong)local_20[0] - ((longlong)(int)this + 0x28)) << 0x20) >> 0x3f;
}


