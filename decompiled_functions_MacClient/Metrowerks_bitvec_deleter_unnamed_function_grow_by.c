/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::grow_by
 * Entry: 0085be38
 * Naming: semantic
 */


/* Metrowerks::__bitvec_deleter<std::allocator<__bool8> >::grow_by(unsigned long) */

longlong __thiscall
Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::grow_by
          (__bitvec_deleter<std::allocator<__bool8>> *this,ulong param_1)

{
  uint *puVar1;
  ulonglong uVar2;
  ulong uStack0000001c;
  uint local_20 [8];
  
  uVar2 = ((ulonglong)*(uint *)(this + 8) & 0x7ffffff) * 0x20;
  local_20[0] = (uint)uVar2;
  uStack0000001c = param_1;
  if ((((ulonglong)*(uint *)(this + 8) & 0x7ffffff) * -0x20 - 1 & 0xffffffff) < (ulonglong)param_1)
  {
    __bitvec_common<(__bool8)1>::throw_length_error();
  }
  puVar1 = local_20;
  if (uVar2 < uStack0000001c) {
    puVar1 = &stack0x0000001c;
  }
  return uVar2 + *puVar1;
}


