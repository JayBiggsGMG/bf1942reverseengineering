/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>::destroy
 * Entry: 0088ae18
 * Naming: semantic
 */


/* std::__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,
   (__bool8)0>::destroy(std::__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>
   >::generic_iterator<(__bool8)0>,
   std::__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry> >) */

void __thiscall
std::
__deque_deleter<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>,(__bool8)0>
::destroy(undefined8 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  ulonglong uVar7;
  float local_20;
  float local_1c;
  float local_18 [2];
  uint *local_10;
  uint *local_c;
  uint local_8;
  uint *local_4;
  
  if (param_2[4] != param_3[4]) {
    uVar2 = param_3[2];
    uVar3 = *param_2;
    uVar1 = *param_3 - uVar3;
    uVar7 = (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
    if (*param_3 < uVar2) {
      if (uVar2 <= uVar3) {
        uVar2 = param_3[3] - param_3[1];
        uVar7 = uVar7 + (longlong)((int)uVar2 >> 2) +
                        (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
      }
    }
    else if (uVar3 < uVar2) {
      uVar2 = param_3[3] - param_3[1];
      uVar7 = uVar7 - ((longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0)
                      );
    }
    pfVar5 = &local_1c;
    uVar3 = param_2[5] - param_2[4];
    uVar2 = param_2[4];
    uVar6 = param_3[5] - param_3[4];
    uVar1 = param_2[5] - uVar2;
    uVar7 = (longlong)((int)uVar3 >> 3) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 7) != 0) +
            ((uVar7 & 0x3ffffff) * 0x40 -
            ((longlong)((int)uVar6 >> 3) + (ulonglong)((int)uVar6 < 0 && (uVar6 & 7) != 0)));
    local_c = (uint *)param_2[1];
    local_18[0] = (float)(((int)uVar1 >> 3) + (uint)((int)uVar1 < 0 && (uVar1 & 7) != 0));
    local_20 = (float)uVar7;
    local_10 = (uint *)*param_2;
    local_8 = param_2[2];
    local_4 = (uint *)param_2[3];
    local_1c = local_20;
    if ((int)local_18[0] < (int)local_20) {
      pfVar5 = local_18;
    }
    iVar4 = uVar2 + (int)*pfVar5 * 8;
    while( true ) {
      uVar2 = iVar4 - uVar2;
      uVar7 = uVar7 - ((longlong)((int)uVar2 >> 3) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 7) != 0)
                      );
      local_20 = (float)uVar7;
      if (uVar7 == 0) break;
      local_10 = local_10 + 1;
      if (local_10 == (uint *)param_2[3]) {
        local_10 = (uint *)param_2[1];
      }
      pfVar5 = &local_20;
      uVar2 = *local_10;
      if (0x40 < (uVar7 & 0xffffffff)) {
        pfVar5 = &__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  ::bufsize_;
      }
      iVar4 = uVar2 + (int)*pfVar5 * 8;
    }
  }
  return;
}


