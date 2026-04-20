/*
 * Program: Battlefield 1942
 * Function: std::fill_n<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>
 * Entry: 00863774
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill_n<Metrowerks::__bitvec_deleter<std::allocator<__bool8> >
   >(std::__bit_iterator<Metrowerks::__bitvec_deleter<std::allocator<__bool8> >, (__bool8)0>,
   std::__bit_iterator::size_type, __bool8 const&) */

void std::fill_n<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>
               (int *param_1,ulonglong param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  uint uStack0000001c;
  uint local_10 [4];
  
  uStack0000001c = (uint)param_2;
  if ((param_2 & 0xffffffff) == 0) {
    return;
  }
  bVar1 = *param_3;
  lVar5 = LZCOUNT(param_1[1]);
  while( true ) {
    local_10[0] = (uint)(lVar5 + 1U);
    puVar4 = &stack0x0000001c;
    if (lVar5 + 1U <= (param_2 & 0xffffffff)) {
      puVar4 = local_10;
    }
    uVar2 = *puVar4;
    puVar4 = (uint *)*param_1;
    uVar3 = -1 << (0x1fU - (int)lVar5 & 0x3f) & 0xffffffffU >> (((int)lVar5 + 1) - uVar2 & 0x3f);
    *puVar4 = *puVar4 & ~uVar3 | -(uint)bVar1 & uVar3;
    param_2 = (ulonglong)uStack0000001c - (ulonglong)uVar2;
    uStack0000001c = (uint)param_2;
    if (param_2 == 0) break;
    *param_1 = (int)(puVar4 + 1);
    lVar5 = 0x1f;
  }
  return;
}


