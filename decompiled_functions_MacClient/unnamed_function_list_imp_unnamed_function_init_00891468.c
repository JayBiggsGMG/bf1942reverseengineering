/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::init
 * Entry: 00891468
 * Naming: semantic
 */


/* std::__list_imp<unsigned int, std::allocator<unsigned int> >::init(unsigned long, unsigned int
   const&) */

void __thiscall
std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::init
          (__list_imp<unsigned_int,std::allocator<unsigned_int>> *this,ulong param_1,uint *param_2)

{
  ulonglong uVar1;
  undefined1 auStack_20 [4];
  __list_imp<unsigned_int,std::allocator<unsigned_int>> *local_1c [7];
  
  uVar1 = (ulonglong)(int)param_1;
  if (uVar1 != 0) {
    for (; (uVar1 & 0xffffffff) != 0; uVar1 = uVar1 - 1) {
      local_1c[0] = this + 4;
      __list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_20,this,local_1c,param_2);
    }
  }
  return;
}


