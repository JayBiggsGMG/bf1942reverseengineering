/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::assign<unsigned_short_const*>
 * Entry: 0087d47c
 * Naming: semantic
 */


/* void std::__vec_deleter<unsigned short, std::allocator<unsigned short> >::assign<unsigned short
   const*>(unsigned short const*, unsigned short const*, Metrowerks::int2type<1>) */

void std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::
     assign<unsigned_short_const*>
               (__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *param_1,void *param_2,
               int param_3)

{
  ulong uVar1;
  
  uVar1 = (param_3 - (int)param_2) / 2;
  if (*(uint *)(param_1 + 8) < uVar1) {
    reallocate_nocopy(param_1,uVar1);
  }
  _memmove(*(void **)param_1,param_2,(param_3 - (int)param_2) / 2 << 1);
  *(ulong *)(param_1 + 4) = uVar1;
  return;
}


