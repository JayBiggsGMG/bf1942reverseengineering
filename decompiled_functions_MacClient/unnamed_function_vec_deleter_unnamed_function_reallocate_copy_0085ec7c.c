/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_copy
 * Entry: 0085ec7c
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned short, std::allocator<unsigned short> >::reallocate_copy(unsigned
   long, Metrowerks::int2type<3>) */

void std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_copy
               (undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  if (0x7fffffff < param_2) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  pvVar1 = (void *)*param_1;
  pvVar2 = operator_new(param_2 << 1);
  *param_1 = pvVar2;
  if (pvVar1 != (void *)0x0) {
    _memcpy((void *)*param_1,pvVar1,param_1[1] << 1);
    operator_delete(pvVar1);
  }
  param_1[2] = param_2;
  return;
}


