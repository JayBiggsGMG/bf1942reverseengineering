/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::vector
 * Entry: 00865cb0
 * Naming: semantic
 */


/* std::vector<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::vector(std::vector<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> > const&) */

void __thiscall
std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::vector
          (vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this,vector *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_20 = (uint)local_20._1_3_;
  __vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::init<dice::ref2::Vec2_const*>
            (this,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0x1fffffff) * 8,local_20);
  return;
}


