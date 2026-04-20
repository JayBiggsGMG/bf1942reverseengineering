/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::resize
 * Entry: 008d0998
 * Naming: semantic
 */


/* std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::resize(unsigned long)
    */

void __thiscall
std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::resize
          (vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_10;
  undefined1 auStack_c [12];
  
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    local_10 = (uint)local_10._1_3_;
    __vec_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::append
              (this,(longlong)(int)param_1 - uVar1,auStack_c,local_10);
  }
  else if (param_1 < uVar1) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


