/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::push_back
 * Entry: 0088c19c
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned short, std::allocator<unsigned short>,
   (__bool8)1>::push_back(unsigned short const&) */

void __thiscall
std::__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1>::push_back
          (__deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1> *this,
          ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  ulong local_40 [2];
  __deque_deleter<unsigned_short,std::allocator<unsigned_short>,(__bool8)1> *local_38;
  undefined4 local_34;
  ushort *local_30;
  
  uVar7 = *(int *)(this + 0x10) + *(int *)(this + 0x14);
  if ((ulonglong)uVar7 ==
      (((ulonglong)*(uint *)(this + 4) - 1 & 0xffffff) << 8 &
      ~-((ulonglong)(LZCOUNT(*(uint *)(this + 4)) << 0x20) >> 0x25))) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonItSaItEE8max_sizeEvE2ms == '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonItSaItEE8max_sizeEvE2ms = '\x01';
      __deque_deleter_common<unsigned_short,std::allocator<unsigned_short>>::max_size()::ms = -0x200
      ;
    }
    if (*(int *)(this + 0x14) ==
        __deque_deleter_common<unsigned_short,std::allocator<unsigned_short>>::max_size()::ms) {
      _fprintf((FILE *)&DAT_00950758,"deque::push_back length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if ((ulonglong)*(uint *)(this + 4) ==
        ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
        0xffffffff)) {
      if (*(uint *)(this + 4) == 0) {
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,2);
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::resize
                  ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
                   1);
      }
      local_30 = operator_new(0x200);
      if (local_30 != (ushort *)0x0) {
        local_34 = 0x100;
        local_38 = this;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
                *(int *)(this + 4) << 1);
        uVar1 = *param_1;
        *(ushort **)
         (*(int *)(this + 0xc) +
         ((*(uint *)(this + 4) + *(uint *)(this + 8) + -1) -
         (int)((((ulonglong)*(uint *)(this + 4) + (ulonglong)*(uint *)(this + 8)) - 1 & 0xffffffff)
              / (ulonglong)*(uint *)this) * *(uint *)this) * 4) = local_30;
        *local_30 = uVar1;
        local_40[0] = 0;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
                  local_40);
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
        return;
      }
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    uVar2 = *(uint *)(this + 8);
    uVar3 = *(uint *)(this + 4);
    uVar4 = *(uint *)this;
    iVar5 = *(int *)(this + 0xc);
    pvVar6 = operator_new(0x200);
    if (pvVar6 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(void **)(iVar5 + ((uVar3 + uVar2 + -1) -
                       (int)((((ulonglong)uVar3 + (ulonglong)uVar2) - 1 & 0xffffffff) /
                            (ulonglong)uVar4) * uVar4) * 4) = pvVar6;
    local_40[1] = 0;
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
               local_40 + 1);
  }
  *(ushort *)
   (*(int *)(*(int *)(this + 0xc) +
            ((*(uint *)(this + 8) + (uVar7 >> 8)) -
            (int)(((ulonglong)*(uint *)(this + 8) + (ulonglong)(uVar7 >> 8) & 0xffffffff) /
                 (ulonglong)*(uint *)this) * *(uint *)this) * 4) + (uVar7 * 2 & 0x1fe)) = *param_1;
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}


