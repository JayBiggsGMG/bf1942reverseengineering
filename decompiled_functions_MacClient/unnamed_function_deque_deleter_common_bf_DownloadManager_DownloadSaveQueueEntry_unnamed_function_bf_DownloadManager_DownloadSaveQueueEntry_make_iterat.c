/*
 * Program: Battlefield 1942
 * Function: std::__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>::make_iterator
 * Entry: 0088af9c
 * Naming: semantic
 */


/* std::__deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry> >::make_iterator(unsigned long)
    */

void std::
     __deque_deleter_common<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
     ::make_iterator(ulong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *in_r4;
  int in_r5;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  
  iVar1 = in_r4[3];
  iVar4 = iVar1 + *in_r4 * 4;
  iVar2 = in_r4[4];
  iVar7 = iVar1 + in_r4[2] * 4;
  uVar3 = iVar4 - iVar1;
  lVar5 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  uVar3 = iVar7 - iVar1;
  uVar9 = (ulonglong)((uint)(in_r5 + iVar2) >> 6) +
          (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
  if ((longlong)uVar9 < 0) {
    uVar9 = uVar9 + lVar5;
  }
  else if ((int)lVar5 <= (int)uVar9) {
    uVar9 = uVar9 - lVar5;
  }
  piVar6 = (int *)(iVar1 + (int)((uVar9 & 0xffffffff) << 2));
  if (in_r4[1] == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar6;
  }
  *(int **)param_1 = piVar6;
  *(int *)(param_1 + 4) = iVar1;
  *(int *)(param_1 + 8) = iVar7;
  *(int *)(param_1 + 0xc) = iVar4;
  *(uint *)(param_1 + 0x10) = iVar8 + ((in_r5 + iVar2) * 8 & 0x1f8U);
  *(int *)(param_1 + 0x14) = iVar8 + 0x200;
  return;
}


