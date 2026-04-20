/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>::push_back
 * Entry: 0088a964
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,
   (__bool8)0>::push_back(dice::bf::DownloadManager::DownloadSaveQueueEntry const&) */

void __thiscall
std::
__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
::push_back(__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
            *this,DownloadSaveQueueEntry *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  void *pvVar6;
  longlong lVar7;
  uint uVar8;
  ulong local_6c [4];
  __deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
  *local_5c;
  undefined4 local_58;
  undefined8 *local_54;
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
  
  uVar8 = *(int *)(this + 0x10) + *(int *)(this + 0x14);
  if ((ulonglong)uVar8 ==
      (((ulonglong)*(uint *)(this + 4) - 1 & 0x3ffffff) << 6 &
      ~-((ulonglong)(LZCOUNT(*(uint *)(this + 4)) << 0x20) >> 0x25))) {
    if (__ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf15DownloadManager22DownloadSaveQueueEntryESaIS3_EE8max_sizeEvE2ms
        == '\0') {
      __ZGV__ZZNKSt22__deque_deleter_commonIN4dice2bf15DownloadManager22DownloadSaveQueueEntryESaIS3_EE8max_sizeEvE2ms
           = '\x01';
      __deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
      ::max_size()::ms = -0x80;
    }
    if (*(int *)(this + 0x14) ==
        __deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
        ::max_size()::ms) {
      _fprintf((FILE *)&DAT_00950758,"deque::push_back length error");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    if ((ulonglong)*(uint *)(this + 4) ==
        ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
        0xffffffff)) {
      puVar4 = operator_new(0x200);
      if (puVar4 == (undefined8 *)0x0) {
        _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      local_6c[0] = 0;
      local_58 = 0x40;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = (void *)0x0;
      local_5c = this;
      local_54 = puVar4;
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
      else if ((__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
                *)&local_50 != this) {
        uVar8 = *(uint *)this;
        if (uVar8 == 0) {
          iVar3 = 0;
        }
        else {
          uVar5 = *(int *)(this + 8) + *(int *)(this + 4);
          iVar3 = uVar5 - (uVar5 / uVar8) * uVar8;
        }
        local_3c = *(uint *)(this + 0xc);
        local_30 = local_3c + iVar3 * 4;
        lVar7 = (ulonglong)local_3c + ((ulonglong)*(uint *)(this + 8) & 0x3fffffff) * 4;
        local_34 = local_3c + *(int *)this * 4;
        local_40 = (undefined4)lVar7;
        local_38 = local_40;
        local_2c = local_3c;
        local_28 = local_40;
        local_24 = local_34;
        Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
        do_assign<Metrowerks::__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::generic_iterator<(__bool8)1>>
                  (&local_50,lVar7,(ulonglong)local_3c,lVar7);
      }
      *(undefined8 **)
       ((int)local_44 +
       ((local_4c + local_48 + -1) -
       (int)((((ulonglong)local_4c + (ulonglong)local_48) - 1 & 0xffffffff) / (ulonglong)local_50) *
       local_50) * 4) = puVar4;
      local_6c[2] = 0;
      Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::
      push_back((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)
                &local_50,local_6c + 2);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = *(undefined8 *)param_1;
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
    uVar5 = *(uint *)(this + 8);
    uVar1 = *(uint *)(this + 4);
    uVar2 = *(uint *)this;
    iVar3 = *(int *)(this + 0xc);
    pvVar6 = operator_new(0x200);
    if (pvVar6 == (void *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    *(void **)(iVar3 + ((uVar1 + uVar5 + -1) -
                       (int)((((ulonglong)uVar1 + (ulonglong)uVar5) - 1 & 0xffffffff) /
                            (ulonglong)uVar2) * uVar2) * 4) = pvVar6;
    local_6c[3] = 0;
    Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::push_back
              ((__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *)this,
               local_6c + 3);
  }
  puVar4 = (undefined8 *)
           (*(int *)(*(int *)(this + 0xc) +
                    ((*(uint *)(this + 8) + (uVar8 >> 6)) -
                    (int)(((ulonglong)*(uint *)(this + 8) + (ulonglong)(uVar8 >> 6) & 0xffffffff) /
                         (ulonglong)*(uint *)this) * *(uint *)this) * 4) + (uVar8 * 8 & 0x1f8));
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = *(undefined8 *)param_1;
  }
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}


