/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
 * Entry: 008535ac
 * Naming: semantic
 */


/* std::__deque_deleter<std::string, std::allocator<std::string >,
   (__bool8)0>::push_back(std::string const&) */

void __thiscall
std::__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0>::push_back
          (__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *this,string *param_1
          )

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  string *this_00;
  uint uVar6;
  void *pvVar7;
  ulonglong uVar5;
  longlong lVar8;
  ulonglong uVar9;
  ulong local_6c [4];
  __deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *local_5c;
  undefined4 local_58;
  string *local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  void *local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  
  uVar9 = (ulonglong)*(uint *)(this + 0x10) + (ulonglong)*(uint *)(this + 0x14);
  if ((ulonglong)*(uint *)(this + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = ((ulonglong)*(uint *)(this + 4) - 1) * 0x2a;
  }
  if ((uVar9 & 0xffffffff) == (uVar3 & 0xffffffff)) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonISsSaISsEE8max_sizeEvE2ms == '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonISsSaISsEE8max_sizeEvE2ms = '\x01';
      __deque_deleter_common<std::string,std::allocator<std::string>>::max_size()::ms = -0x2e;
    }
    if (*(int *)(this + 0x14) ==
        __deque_deleter_common<std::string,std::allocator<std::string>>::max_size()::ms) {
      _fprintf((FILE *)&DAT_00950758,"deque::push_back length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if ((ulonglong)*(uint *)(this + 4) ==
        ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
        0xffffffff)) {
      this_00 = operator_new(0x1f8);
      if (this_00 == (string *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      local_6c[0] = 0;
      local_58 = 0x2a;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = (void *)0x0;
      local_5c = this;
      local_54 = this_00;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::init
                ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                 &local_50,*(int *)(this + 4) << 1,local_6c);
      if (*(int *)(this + 4) == 0) {
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        reserve((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                &local_50,2);
        local_6c[1] = 0;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                  &local_50,local_6c + 1);
      }
      else if ((__deque_deleter<std::string,std::allocator<std::string>,(__bool8)0> *)&local_50 !=
               this) {
        uVar1 = *(uint *)this;
        if (uVar1 == 0) {
          iVar4 = 0;
        }
        else {
          uVar6 = *(int *)(this + 8) + *(int *)(this + 4);
          iVar4 = uVar6 - (uVar6 / uVar1) * uVar1;
        }
        local_3c = *(uint *)(this + 0xc);
        local_30 = local_3c + iVar4 * 4;
        lVar8 = (ulonglong)local_3c + ((ulonglong)*(uint *)(this + 8) & 0x3fffffff) * 4;
        local_34 = local_3c + *(int *)this * 4;
        local_40 = (undefined4)lVar8;
        local_38 = local_40;
        local_2c = local_3c;
        local_28 = local_40;
        local_24 = local_34;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        do_assign<Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::generic_iterator<(__bool8)1>>
                  (&local_50,lVar8,(ulonglong)local_3c,lVar8);
      }
      *(string **)
       ((int)local_44 +
       ((local_4c + local_48 + -1) -
       (int)((((ulonglong)local_4c + (ulonglong)local_48) - 1 & 0xffffffff) / (ulonglong)local_50) *
       local_50) * 4) = this_00;
      local_6c[2] = 0;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                &local_50,local_6c + 2);
      if (this_00 != (string *)0x0) {
        string::string(this_00,param_1);
      }
      local_54 = (void *)0x0;
      Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::swap
                ((__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)&local_50,
                 this);
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      if (local_44 != (void *)0x0) {
        operator_delete(local_44);
      }
      if (local_54 == (void *)0x0) {
        return;
      }
      operator_delete(local_54);
      return;
    }
    uVar1 = *(uint *)(this + 8);
    uVar6 = *(uint *)(this + 4);
    uVar2 = *(uint *)this;
    iVar4 = *(int *)(this + 0xc);
    pvVar7 = operator_new(0x1f8);
    if (pvVar7 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(void **)(iVar4 + ((uVar6 + uVar1 + -1) -
                       (int)((((ulonglong)uVar6 + (ulonglong)uVar1) - 1 & 0xffffffff) /
                            (ulonglong)uVar2) * uVar2) * 4) = pvVar7;
    local_6c[3] = 0;
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
               local_6c + 3);
  }
  uVar3 = (uVar9 & 0xffffffff) * 0x86186187 >> 0x20;
  uVar3 = (((uVar9 - uVar3 << 0x20) >> 0x21) + uVar3 << 0x20) >> 0x25;
  uVar5 = *(uint *)(this + 8) + uVar3;
  lVar8 = (ulonglong)
          *(uint *)(*(int *)(this + 0xc) +
                   (int)((uVar5 - (longlong)(int)((uVar5 & 0xffffffff) / (ulonglong)*(uint *)this) *
                                  (longlong)(int)*(uint *)this & 0xffffffff) << 2)) +
          (uVar9 + uVar3 * -0x2a) * 0xc;
  if (lVar8 != 0) {
    string::string((string *)lVar8,param_1);
  }
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}


