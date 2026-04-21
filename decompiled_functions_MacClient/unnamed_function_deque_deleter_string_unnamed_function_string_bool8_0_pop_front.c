/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_front
 * Entry: 008534c8
 * Naming: semantic
 */


/* std::__deque_deleter<std::string, std::allocator<std::string >, (__bool8)0>::pop_front() */

void __thiscall
std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::pop_front
          (__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *this)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (*(int *)(this + 0x14) == 1) {
    clear(this);
  }
  else {
    uVar1 = *(uint *)(this + 0x10);
    uVar3 = (ulonglong)uVar1 * 0x86186187 >> 0x20;
    lVar2 = ((uVar1 - uVar3 << 0x20) >> 0x21) + uVar3;
    uVar3 = (ulonglong)*(uint *)(this + 8) + ((ulonglong)(lVar2 << 0x20) >> 0x25);
    string::~string((string *)
                    (*(int *)(*(int *)(this + 0xc) +
                             (int)((uVar3 - (longlong)
                                            (int)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)this) *
                                            (longlong)(int)*(uint *)this & 0xffffffff) << 2)) +
                    (uVar1 + ((uint)lVar2 >> 5) * -0x2a) * 0xc));
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    while (0x53 < *(uint *)(this + 0x10)) {
      operator_delete(*(void **)(*(int *)(this + 0xc) + *(int *)(this + 8) * 4));
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      pop_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this);
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + -0x2a;
    }
  }
  return;
}


