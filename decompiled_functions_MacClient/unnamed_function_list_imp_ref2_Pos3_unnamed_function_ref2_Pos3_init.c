/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::init
 * Entry: 008913f0
 * Naming: semantic
 */


/* std::__list_imp<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >::init(unsigned long,
   dice::ref2::Pos3 const&) */

void __thiscall
std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::init
          (__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this,ulong param_1,
          Pos3 *param_2)

{
  ulonglong uVar1;
  undefined1 auStack_20 [4];
  __list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *local_1c [7];
  
  uVar1 = (ulonglong)(int)param_1;
  if (uVar1 != 0) {
    for (; (uVar1 & 0xffffffff) != 0; uVar1 = uVar1 - 1) {
      local_1c[0] = this + 4;
      __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (auStack_20,this,local_1c,param_2);
    }
  }
  return;
}


