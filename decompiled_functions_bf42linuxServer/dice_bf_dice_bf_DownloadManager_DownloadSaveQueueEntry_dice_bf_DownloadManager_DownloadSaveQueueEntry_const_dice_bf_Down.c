// Original: __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry_const&,dice::bf::DownloadManager::DownloadSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
// Cleaned: DownloadManager::DownloadSaveQueueEntry
// Address: 0x081217A0


/* std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry*>
   std::__uninitialized_copy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry const&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry const*>,
   std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry*>
   >(std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry const&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry const*>,
   std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry const&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry const*>,
   std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,
   dice::bf::DownloadManager::DownloadSaveQueueEntry&,
   dice::bf::DownloadManager::DownloadSaveQueueEntry*>, __false_type) */

int * std::
      __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry_const&,dice::bf::DownloadManager::DownloadSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
                (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,int param_5
                ,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000028;
  
  *param_1 = *in_stack_00000028;
  param_1[1] = in_stack_00000028[1];
  param_1[2] = in_stack_00000028[2];
  param_1[3] = in_stack_00000028[3];
  iVar4 = param_5;
  while (param_2 != param_6) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      *puVar1 = *param_2;
      puVar1[1] = uVar2;
    }
    param_2 = param_2 + 2;
    param_5 = iVar4;
    if (param_2 == param_4) {
      param_5 = iVar4 + 4;
      param_2 = *(undefined4 **)(iVar4 + 4);
      param_4 = param_2 + 0x80;
    }
    iVar3 = *param_1;
    *param_1 = iVar3 + 8;
    iVar4 = param_5;
    if (iVar3 + 8 == param_1[2]) {
      iVar3 = param_1[3];
      param_1[3] = iVar3 + 4;
      iVar3 = *(int *)(iVar3 + 4);
      param_1[1] = iVar3;
      *param_1 = iVar3;
      param_1[2] = iVar3 + 0x200;
    }
  }
  return param_1;
}

