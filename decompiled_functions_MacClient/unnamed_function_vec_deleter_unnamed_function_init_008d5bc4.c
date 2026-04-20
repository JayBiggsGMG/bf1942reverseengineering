/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init
 * Entry: 008d5bc4
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::init(unsigned long,
   Metrowerks::int2type<1>) */

__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *
std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init
          (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *param_1,ulonglong param_2)

{
  if (param_2 != 0) {
    allocate(param_1,(ulong)param_2);
    *(ulong *)(param_1 + 4) = (ulong)param_2;
    param_1 = _memset(*(void **)param_1,0,(size_t)((param_2 & 0xffffffff) << 2));
  }
  return param_1;
}


