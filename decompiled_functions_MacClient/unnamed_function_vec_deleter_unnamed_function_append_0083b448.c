/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::append
 * Entry: 0083b448
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned short, std::allocator<unsigned short> >::append(unsigned long,
   Metrowerks::int2type<1>) */

void * std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::append
                 (int *param_1,ulonglong param_2)

{
  void *pvVar1;
  uint local_20;
  
  if ((ulonglong)(uint)param_1[2] < ((uint)param_1[1] + param_2 & 0xffffffff)) {
    local_20 = (uint)local_20._1_3_;
    pvVar1 = (void *)append_realloc(param_1,param_2,local_20);
  }
  else {
    pvVar1 = _memset((void *)(*param_1 + param_1[1] * 2),0,(size_t)((param_2 & 0xffffffff) << 1));
    param_1[1] = param_1[1] + (int)param_2;
  }
  return pvVar1;
}


