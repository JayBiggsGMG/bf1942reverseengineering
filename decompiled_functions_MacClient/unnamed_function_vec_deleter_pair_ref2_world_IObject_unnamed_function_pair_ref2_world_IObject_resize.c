/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>::resize
 * Entry: 00832fd4
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::resize(unsigned long) */

void __thiscall
std::
__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
::resize(__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
         *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    append(this,(longlong)(int)param_1 - uVar1,local_10);
  }
  else if (param_1 < uVar1) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


