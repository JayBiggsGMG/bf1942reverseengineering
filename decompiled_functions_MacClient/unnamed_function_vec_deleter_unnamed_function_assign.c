/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
 * Entry: 0081860c
 * Naming: semantic
 */


/* void std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::assign<unsigned long
   const*>(unsigned long const*, unsigned long const*, Metrowerks::int2type<1>) */

void std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
               (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *param_1,void *param_2,
               int param_3)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = param_3 - (int)param_2;
  uVar2 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  if (*(uint *)(param_1 + 8) < uVar2) {
    reallocate_nocopy(param_1,uVar2);
  }
  uVar1 = param_3 - (int)param_2;
  _memmove(*(void **)param_1,param_2,
           (((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0)) * 4);
  *(ulong *)(param_1 + 4) = uVar2;
  return;
}


