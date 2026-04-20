/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::erase_at_end
 * Entry: 00835a98
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::tool::RayTraceLight,
   std::allocator<dice::ref2::tool::RayTraceLight> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
     ::erase_at_end(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 - param_2;
  iVar2 = *param_1 + iVar2 * 0x40;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    piVar1 = (int *)(iVar2 + -4);
    iVar2 = iVar2 + -0x40;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
  }
  return;
}


