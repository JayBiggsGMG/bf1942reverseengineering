/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::grow_by
 * Entry: 008a3a58
 * Naming: semantic
 */


/* std::__vec_deleter<std::wstring, std::allocator<std::wstring > >::grow_by(unsigned long) */

longlong __thiscall
std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::grow_by
          (__vec_deleter<std::wstring,std::allocator<std::wstring>> *this,ulong param_1)

{
  uint *puVar1;
  ulong uStack0000001c;
  uint local_40 [16];
  
  local_40[0] = *(uint *)(this + 8);
  uStack0000001c = param_1;
  if (0x15555555 - *(uint *)(this + 8) < param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  if (local_40[0] < uStack0000001c) {
    puVar1 = &stack0x0000001c;
  }
  else {
    puVar1 = local_40;
  }
  return (ulonglong)local_40[0] + (ulonglong)*puVar1;
}


