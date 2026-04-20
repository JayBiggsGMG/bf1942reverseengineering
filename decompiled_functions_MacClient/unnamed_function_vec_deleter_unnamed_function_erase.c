/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
 * Entry: 007ea5c4
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::erase(unsigned long*,
   Metrowerks::int2type<3>) */

undefined8
std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
          (int *param_1,undefined8 param_2)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = (void *)param_2;
  uVar2 = (*param_1 + param_1[1] * 4) - (int)pvVar1;
  _memmove(pvVar1,(void *)((int)pvVar1 + 4),
           (((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0) + -1) * 4);
  param_1[1] = param_1[1] + -1;
  return param_2;
}


