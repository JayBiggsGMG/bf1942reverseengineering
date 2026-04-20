/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>::resize
 * Entry: 008c63f4
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4>,
   std::allocator<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4> >
   >::resize(unsigned long) */

void __thiscall
std::
__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
::resize(__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
         *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_50;
  undefined4 local_4c [19];
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    local_4c[0] = 0;
    local_50 = (uint)local_50._1_3_;
    append(this,(longlong)(int)param_1 - uVar1,local_4c,local_50);
  }
  else if (param_1 < uVar1) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


