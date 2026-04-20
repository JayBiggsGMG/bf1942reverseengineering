/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<void_const*,std::allocator<void_const*>>::resize
 * Entry: 007f71ec
 * Naming: semantic
 */


/* std::__list_imp<void const*, std::allocator<void const*> >::resize(unsigned long) */

void __thiscall
std::__list_imp<void_const*,std::allocator<void_const*>>::resize
          (__list_imp<void_const*,std::allocator<void_const*>> *this,ulong param_1)

{
  ulonglong uVar1;
  __list_imp<void_const*,std::allocator<void_const*>> *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  __list_imp<void_const*,std::allocator<void_const*>> *local_20 [8];
  
  uVar1 = (ulonglong)*(uint *)this;
  if (uVar1 < param_1) {
    local_30 = this + 4;
    local_2c = 0;
    insert(this,&local_30,(longlong)(int)param_1 - uVar1,&local_2c);
  }
  else if (param_1 < uVar1) {
    local_20[0] = this + 4;
    advance_to((ulong)auStack_24);
    __list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_28,this,auStack_24,local_20);
  }
  return;
}


