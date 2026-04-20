/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>::erase
 * Entry: 0081ba80
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::ChildToSkeleton,
   std::allocator<dice::ref2::world::ChildToSkeleton> >::erase(dice::ref2::world::ChildToSkeleton*,
   Metrowerks::int2type<3>) */

undefined8
std::
__vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
::erase(int *param_1,undefined8 param_2)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = (void *)param_2;
  uVar2 = (*param_1 + param_1[1] * 0x10) - (int)pvVar1;
  _memmove(pvVar1,(void *)((int)pvVar1 + 0x10),
           (((int)uVar2 >> 4) + (uint)((int)uVar2 < 0 && (uVar2 & 0xf) != 0) + -1) * 0x10);
  param_1[1] = param_1[1] + -1;
  return param_2;
}


