// Original: __destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
// Cleaned: DownloadManager::DownloadSaveQueueEntry
// Address: 0x08122400


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry*>
   >(std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry*>,
   std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry*>, __false_type) */

void std::
     __destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
               (int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != *param_2) {
    do {
      *param_1 = iVar1 + 8;
      if (iVar1 + 8 == param_1[2]) {
        iVar1 = param_1[3];
        param_1[3] = iVar1 + 4;
        iVar1 = *(int *)(iVar1 + 4);
        param_1[1] = iVar1;
        *param_1 = iVar1;
        param_1[2] = iVar1 + 0x200;
      }
      iVar1 = *param_1;
    } while (iVar1 != *param_2);
  }
  return;
}

