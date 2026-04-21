/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>::insert
 * Entry: 0083fbf4
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler> >
   >::insert(std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler> >
   >::generic_iterator<(__bool8)0>, dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler> const&)
    */

void std::
     __list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *local_90 [16];
  undefined1 local_50;
  int *local_4c;
  int *local_48;
  int *local_40;
  int *local_3c;
  undefined1 **local_24;
  
  local_50 = 0;
  local_90[0] = (undefined1 *)register0x0000000c;
  local_4c = operator_new(0xc);
  local_40 = param_2 + 1;
  local_3c = local_4c;
  if (local_4c + 2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_4;
    local_4c[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      local_48 = local_4c;
      local_24 = local_90;
      (**(code **)*puVar1)();
    }
  }
  piVar2 = (int *)*param_3;
  *(int **)(*piVar2 + 4) = local_3c;
  *local_3c = *piVar2;
  *piVar2 = (int)local_3c;
  local_3c[1] = (int)piVar2;
  *param_2 = *param_2 + 1;
  *param_1 = local_3c;
  return;
}


