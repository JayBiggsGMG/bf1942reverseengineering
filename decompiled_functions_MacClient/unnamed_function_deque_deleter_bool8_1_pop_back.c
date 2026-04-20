/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_back
 * Entry: 008489e4
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned long, std::allocator<unsigned long>, (__bool8)1>::pop_back() */

void __thiscall
std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::pop_back
          (__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(this + 0x24) == 1) {
    clear(this);
  }
  else {
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
    while (uVar3 = *(uint *)(this + 0x14),
          0xff < ((uVar3 - 1) * 0x80 & (int)(-uVar3 | uVar3) >> 0x1f) -
                 (*(int *)(this + 0x20) + *(int *)(this + 0x24))) {
      iVar1 = *(int *)(this + 0x14);
      *(int *)(this + 0x14) = iVar1 + -1;
      iVar2 = *(int *)(this + 0x1c);
      uVar3 = (iVar1 + -1 + *(int *)(this + 0x18)) - 1;
      iVar1 = (uVar3 - (uVar3 / *(uint *)(this + 0x10)) * *(uint *)(this + 0x10)) * 4;
      operator_delete(*(void **)(iVar2 + iVar1));
      *(undefined4 *)(iVar2 + iVar1) = 0;
    }
  }
  return;
}


