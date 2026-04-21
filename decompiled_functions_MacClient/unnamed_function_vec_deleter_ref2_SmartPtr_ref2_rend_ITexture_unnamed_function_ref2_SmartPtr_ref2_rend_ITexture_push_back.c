/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>::push_back
 * Entry: 0087c3ac
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture> >
   >::push_back(dice::ref2::SmartPtr<dice::ref2::rend::ITexture> const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
     ::push_back(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint local_20;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    piVar2 = (int *)(*param_1 + param_1[1] * 4);
    if (piVar2 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *piVar2 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_20 = (uint)local_20._1_3_;
    append_realloc(param_1,1,param_2,local_20);
  }
  return;
}


