/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>::push_back
 * Entry: 008924c4
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::GameClient::PlayerQueueItem,
   std::allocator<dice::bf::GameClient::PlayerQueueItem>,
   (__bool8)0>::push_back(dice::bf::GameClient::PlayerQueueItem const&) */

void __thiscall
std::
__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
::push_back(__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
            *this,PlayerQueueItem *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  string *psVar8;
  uint uVar9;
  void *pvVar10;
  ulonglong uVar7;
  longlong lVar11;
  ulonglong uVar12;
  ulong local_6c [4];
  __deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
  *local_5c;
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
  
  uVar12 = (ulonglong)*(uint *)(this + 0x10) + (ulonglong)*(uint *)(this + 0x14);
  if ((ulonglong)*(uint *)(this + 4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = ((ulonglong)*(uint *)(this + 4) - 1) * 0xe;
  }
  if ((uVar12 & 0xffffffff) == (uVar5 & 0xffffffff)) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf10GameClient15PlayerQueueItemESaIS3_EE8max_sizeEvE2ms
        == '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf10GameClient15PlayerQueueItemESaIS3_EE8max_sizeEvE2ms
           = '\x01';
      __deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>
      ::max_size()::ms = -0x12;
    }
    if (*(int *)(this + 0x14) ==
        __deque_deleter_common<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>>
        ::max_size()::ms) {
      _fprintf((FILE *)&DAT_00950758,"deque::push_back length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if ((ulonglong)*(uint *)(this + 4) ==
        ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
        0xffffffff)) {
      psVar8 = operator_new(0x1f8);
      if (psVar8 == (string *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      local_6c[0] = 0;
      local_58 = 0xe;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = (void *)0x0;
      local_5c = this;
      local_54 = psVar8;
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
      else if ((__deque_deleter<dice::bf::GameClient::PlayerQueueItem,std::allocator<dice::bf::GameClient::PlayerQueueItem>,(__bool8)0>
                *)&local_50 != this) {
        uVar1 = *(uint *)this;
        if (uVar1 == 0) {
          iVar6 = 0;
        }
        else {
          uVar9 = *(int *)(this + 8) + *(int *)(this + 4);
          iVar6 = uVar9 - (uVar9 / uVar1) * uVar1;
        }
        local_3c = *(uint *)(this + 0xc);
        local_30 = local_3c + iVar6 * 4;
        lVar11 = (ulonglong)local_3c + ((ulonglong)*(uint *)(this + 8) & 0x3fffffff) * 4;
        local_34 = local_3c + *(int *)this * 4;
        local_40 = (undefined4)lVar11;
        local_38 = local_40;
        local_2c = local_3c;
        local_28 = local_40;
        local_24 = local_34;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        do_assign<Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::generic_iterator<(__bool8)1>>
                  (&local_50,lVar11,(ulonglong)local_3c,lVar11);
      }
      *(string **)
       ((int)local_44 +
       ((local_4c + local_48 + -1) -
       (int)((((ulonglong)local_4c + (ulonglong)local_48) - 1 & 0xffffffff) / (ulonglong)local_50) *
       local_50) * 4) = psVar8;
      local_6c[2] = 0;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                &local_50,local_6c + 2);
      if (psVar8 != (string *)0x0) {
        string::string(psVar8,(string *)param_1);
        uVar2 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(psVar8 + 0xc) = *(undefined4 *)(param_1 + 0xc);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(psVar8 + 0x10) = uVar2;
        uVar2 = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(psVar8 + 0x14) = uVar3;
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(psVar8 + 0x18) = uVar2;
        uVar2 = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(psVar8 + 0x1c) = uVar3;
        *(undefined4 *)(psVar8 + 0x20) = uVar2;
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
    uVar9 = *(uint *)(this + 4);
    uVar4 = *(uint *)this;
    iVar6 = *(int *)(this + 0xc);
    pvVar10 = operator_new(0x1f8);
    if (pvVar10 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(void **)(iVar6 + ((uVar9 + uVar1 + -1) -
                       (int)((((ulonglong)uVar9 + (ulonglong)uVar1) - 1 & 0xffffffff) /
                            (ulonglong)uVar4) * uVar4) * 4) = pvVar10;
    local_6c[3] = 0;
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
               local_6c + 3);
  }
  uVar5 = (uVar12 & 0xffffffff) * 0x24924925 >> 0x20;
  uVar5 = (((uVar12 - uVar5 << 0x20) >> 0x21) + uVar5 << 0x20) >> 0x23;
  uVar7 = *(uint *)(this + 8) + uVar5;
  lVar11 = (ulonglong)
           *(uint *)(*(int *)(this + 0xc) +
                    (int)((uVar7 - (longlong)(int)((uVar7 & 0xffffffff) / (ulonglong)*(uint *)this)
                                   * (longlong)(int)*(uint *)this & 0xffffffff) << 2)) +
           (uVar12 + uVar5 * -0xe) * 0x24;
  if (lVar11 != 0) {
    psVar8 = (string *)lVar11;
    string::string(psVar8,(string *)param_1);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(psVar8 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(psVar8 + 0x10) = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(psVar8 + 0x14) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(psVar8 + 0x18) = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(psVar8 + 0x1c) = uVar3;
    *(undefined4 *)(psVar8 + 0x20) = uVar2;
  }
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}


