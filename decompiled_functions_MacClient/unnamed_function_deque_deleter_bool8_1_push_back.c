/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
 * Entry: 007e8f64
 * Naming: semantic
 */


/* std::__deque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::push_back(unsigned long const&) */

void __thiscall
std::__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
          (__deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          ulong *param_1)

{
  ulong uVar1;
  size_t sVar2;
  void *pvVar3;
  uint uVar4;
  uint local_50;
  ulong local_4c [2];
  undefined **local_44;
  char *local_40 [2];
  __deque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *local_38;
  undefined4 local_34;
  ulong *local_30;
  
  uVar4 = *(int *)(this + 0x20) + *(int *)(this + 0x24);
  if ((ulonglong)uVar4 ==
      (((ulonglong)(*(int *)(this + 0x14) - 1) & 0x1ffffff) << 7 &
      ~-((ulonglong)(LZCOUNT(*(int *)(this + 0x14)) << 0x20) >> 0x25))) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonImSaImEE8max_sizeEvE2ms == '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonImSaImEE8max_sizeEvE2ms = '\x01';
      __deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::max_size()::ms = -0x100;
    }
    if (*(int *)(this + 0x24) ==
        __deque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::max_size()::ms) {
      local_44 = &PTR__logic_error_00966094;
      sVar2 = _strlen("deque::push_back length error");
      pvVar3 = operator_new__(sVar2 + 1);
      local_50 = local_50 & 0xffffff;
      tr1::shared_ptr<char>::shared_ptr<char,std::detail::apply_array_delete>
                ((shared_ptr<char> *)local_40,pvVar3,local_50);
      _strcpy(local_40[0],"deque::push_back length error");
      local_44 = &PTR__length_error_0096605c;
      ___throw("!std::exception!!std::logic_error!!std::length_error!!",&local_44,
               length_error::~length_error);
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
      local_34 = 0x80;
      local_38 = this;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::reserve
                ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 (this + 0x10),*(int *)(this + 0x14) << 1);
      uVar1 = *param_1;
      *(ulong **)
       (*(int *)(this + 0x1c) +
       ((*(uint *)(this + 0x14) + *(uint *)(this + 0x18) + -1) -
       (int)((((ulonglong)*(uint *)(this + 0x14) + (ulonglong)*(uint *)(this + 0x18)) - 1 &
             0xffffffff) / (ulonglong)*(uint *)(this + 0x10)) * *(uint *)(this + 0x10)) * 4) =
           local_30;
      *local_30 = uVar1;
      local_4c[0] = 0;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                (this + 0x10),local_4c);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
      return;
    }
    pvVar3 = operator_new(0x200);
    *(void **)(*(int *)(this + 0x1c) +
              ((*(uint *)(this + 0x14) + *(uint *)(this + 0x18) + -1) -
              (int)((((ulonglong)*(uint *)(this + 0x14) + (ulonglong)*(uint *)(this + 0x18)) - 1 &
                    0xffffffff) / (ulonglong)*(uint *)(this + 0x10)) * *(uint *)(this + 0x10)) * 4)
         = pvVar3;
    local_4c[1] = 0;
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
               (this + 0x10),local_4c + 1);
  }
  *(ulong *)(*(int *)(*(int *)(this + 0x1c) +
                     ((*(uint *)(this + 0x18) + (uVar4 >> 7)) -
                     (int)(((ulonglong)*(uint *)(this + 0x18) + (ulonglong)(uVar4 >> 7) & 0xffffffff
                           ) / (ulonglong)*(uint *)(this + 0x10)) * *(uint *)(this + 0x10)) * 4) +
            (uVar4 * 4 & 0x1fc)) = *param_1;
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
  return;
}


