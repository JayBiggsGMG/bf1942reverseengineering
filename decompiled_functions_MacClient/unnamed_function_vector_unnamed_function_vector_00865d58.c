/*
 * Program: Battlefield 1942
 * Function: std::vector<short,std::allocator<short>>::vector
 * Entry: 00865d58
 * Naming: semantic
 */


/* std::vector<short, std::allocator<short> >::vector(std::vector<short, std::allocator<short> >
   const&) */

void __thiscall
std::vector<short,std::allocator<short>>::vector
          (vector<short,std::allocator<short>> *this,vector *param_1)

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
  __vec_deleter<unsigned_short,std::allocator<unsigned_short>>::init<unsigned_short_const*>
            (this,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0x7fffffff) * 2,local_20);
  return;
}


