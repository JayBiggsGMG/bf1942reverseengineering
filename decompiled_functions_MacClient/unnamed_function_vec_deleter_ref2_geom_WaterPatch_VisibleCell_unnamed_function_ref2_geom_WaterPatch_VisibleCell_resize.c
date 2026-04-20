/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>::resize
 * Entry: 008595bc
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,
   std::allocator<dice::ref2::geom::WaterPatch::VisibleCell> >::resize(unsigned long) */

void __thiscall
std::
__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
::resize(__vec_deleter<dice::ref2::geom::WaterPatch::VisibleCell,std::allocator<dice::ref2::geom::WaterPatch::VisibleCell>>
         *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_50;
  undefined1 auStack_4c [76];
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    local_50 = (uint)local_50._1_3_;
    append(this,(longlong)(int)param_1 - uVar1,auStack_4c,local_50);
  }
  else if (param_1 < uVar1) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


