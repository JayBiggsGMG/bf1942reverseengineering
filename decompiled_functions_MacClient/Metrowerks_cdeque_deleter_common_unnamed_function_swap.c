/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::swap
 * Entry: 00851ee0
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter_common<unsigned long, std::allocator<unsigned long>
   >::swap(Metrowerks::__cdeque_deleter_common<unsigned long, std::allocator<unsigned long> >&) */

void __thiscall
Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::swap
          (__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *this,
          __cdeque_deleter_common *param_1)

{
  undefined4 uVar1;
  
  if (this == (__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)param_1) {
    return;
  }
  uVar1 = *(undefined4 *)this;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = uVar1;
  uVar1 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}


