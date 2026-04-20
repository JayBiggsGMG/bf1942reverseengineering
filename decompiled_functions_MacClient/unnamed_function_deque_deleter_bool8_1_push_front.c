/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
 * Entry: 0085bb2c
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::push_front(unsigned long const&) */

void __thiscall
std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
          (__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          ulong *param_1)

{
  ulong uVar1;
  uint uVar2;
  void *local_40;
  void *local_3c;
  __deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *local_38;
  undefined4 local_34;
  void *local_30;
  
  if (*(int *)(this + 0x20) == 0) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonImSaImEE8max_sizeEvE2ms == '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonImSaImEE8max_sizeEvE2ms = '\x01';
      __deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::max_size()::ms = -0x100;
    }
    if (*(int *)(this + 0x24) ==
        __deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::max_size()::ms) {
      _fprintf((FILE *)&DAT_00950758,"deque::push_front length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if ((ulonglong)*(uint *)(this + 0x14) ==
        ((ulonglong)*(uint *)(this + 0x10) - 1 &
         ~-((ulonglong)(LZCOUNT(*(uint *)(this + 0x10)) << 0x20) >> 0x25) & 0xffffffff)) {
      if (*(uint *)(this + 0x14) == 0) {
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                (this + 0x10),2);
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::resize
                  ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                   (this + 0x10),1);
      }
      local_30 = operator_new(0x200);
      if (local_30 != (void *)0x0) {
        local_34 = 0x80;
        local_38 = this;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                (this + 0x10),*(int *)(this + 0x14) << 1);
        local_40 = local_30;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        push_front((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                   (this + 0x10),(ulong *)&local_40);
        uVar1 = *param_1;
        *(undefined4 *)(this + 0x20) = 0x7f;
        *(ulong *)((int)local_30 + 0x1fc) = uVar1;
        *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
        return;
      }
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    local_3c = operator_new(0x200);
    if (local_3c == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_front
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
               (this + 0x10),(ulong *)&local_3c);
    if (*(int *)(this + 0x24) == 0) {
      *(undefined4 *)(this + 0x20) = 0x40;
    }
    else {
      *(undefined4 *)(this + 0x20) = 0x80;
    }
  }
  uVar1 = *param_1;
  uVar2 = *(int *)(this + 0x20) - 1;
  *(uint *)(this + 0x20) = uVar2;
  *(ulong *)(*(int *)(*(int *)(this + 0x1c) +
                     ((*(uint *)(this + 0x18) + (uVar2 >> 7)) -
                     (int)(((ulonglong)*(uint *)(this + 0x18) + (ulonglong)(uVar2 >> 7) & 0xffffffff
                           ) / (ulonglong)*(uint *)(this + 0x10)) * *(uint *)(this + 0x10)) * 4) +
            (uVar2 * 4 & 0x1fc)) = uVar1;
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
  return;
}


