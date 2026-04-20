/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::~__vec_deleter_helper
 * Entry: 008371d0
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::tool::RayTraceLight,
   std::allocator<dice::ref2::tool::RayTraceLight> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
           *this)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(int *)this + *(int *)(this + 0xc) * 0x40;
  uVar3 = uVar2 + *(int *)(this + 4) * 0x40;
  while (uVar2 < uVar3) {
    piVar1 = (int *)(uVar3 - 4);
    uVar3 = uVar3 - 0x40;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>::
  ~__vec_deleter((__vec_deleter<dice::ref2::tool::RayTraceLight,std::allocator<dice::ref2::tool::RayTraceLight>>
                  *)this);
  return;
}


