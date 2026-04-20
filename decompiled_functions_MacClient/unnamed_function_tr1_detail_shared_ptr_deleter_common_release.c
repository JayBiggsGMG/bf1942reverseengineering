/*
 * Program: Battlefield 1942
 * Function: std::tr1::detail::shared_ptr_deleter_common::release
 * Entry: 007a166c
 * Naming: semantic
 */


/* std::tr1::detail::shared_ptr_deleter_common::release() */

void __thiscall
std::tr1::detail::shared_ptr_deleter_common::release(shared_ptr_deleter_common *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    (**(code **)(*(int *)this + 0xc))();
  }
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 - 1);
  if (((ulonglong)uVar1 - 1 == 0) && (this != (shared_ptr_deleter_common *)0x0)) {
    (**(code **)(*(int *)this + 4))(this);
  }
  return;
}


