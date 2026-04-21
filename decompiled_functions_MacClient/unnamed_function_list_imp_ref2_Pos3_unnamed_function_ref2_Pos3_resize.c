/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
 * Entry: 0089083c
 * Naming: semantic
 */


/* std::__list_imp<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >::resize(unsigned long) */

void __thiscall
std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::resize
          (__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this,ulong param_1)

{
  ulonglong uVar1;
  __list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  __list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *local_24;
  undefined1 auStack_20 [32];
  
  uVar1 = (ulonglong)*(uint *)this;
  if (uVar1 < param_1) {
    local_30 = this + 4;
    insert(this,&local_30,(longlong)(int)param_1 - uVar1,auStack_20);
  }
  else if (param_1 < uVar1) {
    local_24 = this + 4;
    advance_to((ulong)auStack_28);
    __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (auStack_2c,this,auStack_28,&local_24);
  }
  return;
}


