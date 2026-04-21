/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::grow_by
 * Entry: 0083bb48
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned short, std::allocator<unsigned short> >::grow_by(unsigned long) */

longlong __thiscall
std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::grow_by
          (__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *this,ulong param_1)

{
  uint uVar1;
  uint *puVar2;
  ulong uStack0000001c;
  uint local_20 [8];
  
  uVar1 = *(uint *)(this + 8);
  local_20[0] = uVar1;
  uStack0000001c = param_1;
  if ((-(ulonglong)uVar1 - 0x80000001 & 0xffffffff) < (ulonglong)param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  puVar2 = local_20;
  if (uVar1 < uStack0000001c) {
    puVar2 = &stack0x0000001c;
  }
  return (ulonglong)uVar1 + (ulonglong)*puVar2;
}


