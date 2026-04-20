/*
 * Program: Battlefield 1942
 * Function: std::vector<float,std::allocator<float>>::resize
 * Entry: 00867d00
 * Naming: semantic
 */


/* std::vector<float, std::allocator<float> >::resize(unsigned long) */

void __thiscall
std::vector<float,std::allocator<float>>::resize
          (vector<float,std::allocator<float>> *this,ulong param_1)

{
  ulonglong uVar1;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 4);
  if (uVar1 < param_1) {
    __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this,(longlong)(int)param_1 - uVar1,local_10);
  }
  else if (param_1 < uVar1) {
    *(ulong *)(this + 4) = param_1;
  }
  return;
}


