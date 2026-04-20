/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::resize
 * Entry: 008907b0
 * Naming: semantic
 */


/* std::__list_imp<unsigned int, std::allocator<unsigned int> >::resize(unsigned long) */

void __thiscall
std::__list_imp<unsigned_int,std::allocator<unsigned_int>>::resize
          (__list_imp<unsigned_int,std::allocator<unsigned_int>> *this,ulong param_1)

{
  ulonglong uVar1;
  __list_imp<unsigned_int,std::allocator<unsigned_int>> *local_20;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  __list_imp<unsigned_int,std::allocator<unsigned_int>> *local_14 [5];
  
  uVar1 = (ulonglong)*(uint *)this;
  if (uVar1 < param_1) {
    local_20 = this + 4;
    insert(this,&local_20,(longlong)(int)param_1 - uVar1,&DAT_0092a1a4);
  }
  else if (param_1 < uVar1) {
    local_14[0] = this + 4;
    advance_to((ulong)auStack_18);
    __list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_1c,this,auStack_18,local_14);
  }
  return;
}


