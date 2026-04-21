/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>>::erase
 * Entry: 007ea918
 * Naming: semantic
 */


/* std::__vec_deleter<ResourceChildInfo, std::allocator<ResourceChildInfo>
   >::erase(ResourceChildInfo*, Metrowerks::int2type<3>) */

undefined8
std::__vec_deleter<ResourceChildInfo,std::allocator<ResourceChildInfo>>::erase
          (int *param_1,undefined8 param_2)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = (void *)param_2;
  uVar2 = (*param_1 + param_1[1] * 8) - (int)pvVar1;
  _memmove(pvVar1,(void *)((int)pvVar1 + 8),
           (((int)uVar2 >> 3) + (uint)((int)uVar2 < 0 && (uVar2 & 7) != 0) + -1) * 8);
  param_1[1] = param_1[1] + -1;
  return param_2;
}


