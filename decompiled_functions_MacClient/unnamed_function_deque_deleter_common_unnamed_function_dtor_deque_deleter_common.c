/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
 * Entry: 007e9214
 * Naming: semantic
 */


/* std::__deque_deleter_common<unsigned long, std::allocator<unsigned long>
   >::~__deque_deleter_common() */

void __thiscall
std::__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::~__deque_deleter_common
          (__deque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *this)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(this + 0x14) != 0) {
    uVar1 = *(uint *)(this + 0x10);
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(this + 0x18) + *(int *)(this + 0x14)) -
              ((uint)(*(int *)(this + 0x18) + *(int *)(this + 0x14)) / uVar1) * uVar1;
    }
    puVar2 = *(undefined4 **)(this + 0x1c);
    puVar4 = puVar2 + *(int *)(this + 0x18);
    while (puVar4 != puVar2 + iVar3) {
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = puVar4 + 1;
      if (puVar4 == puVar2 + uVar1) {
        puVar4 = puVar2;
      }
    }
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x1c));
  }
  return;
}


