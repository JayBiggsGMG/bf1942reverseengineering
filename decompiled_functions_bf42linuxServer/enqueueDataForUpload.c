// Original: enqueueDataForUpload
// Cleaned: enqueueDataForUpload
// Address: 0x0811FA90


/* dice::bf::DownloadManager::enqueueDataForUpload(void*, unsigned int) */

undefined4 __thiscall
dice::bf::DownloadManager::enqueueDataForUpload(DownloadManager *this,void *param_1,uint param_2)

{
  undefined4 *puVar1;
  UploadQueueItem *pUVar2;
  void *pvVar3;
  int iVar4;
  UploadQueueItem *pUVar5;
  UploadQueueItem *local_14;
  
  if ((param_1 != (void *)0x0) && (param_2 != 0)) {
    pUVar2 = operator_new(0x8c);
    pUVar5 = pUVar2;
    for (iVar4 = 0x23; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pUVar5 = 0;
      pUVar5 = pUVar5 + 4;
    }
    if (pUVar2 == (UploadQueueItem *)0x0) {
      return 0;
    }
    *(undefined4 *)pUVar2 = 3;
    local_14 = pUVar2;
    pvVar3 = operator_new__(param_2);
    *(void **)(pUVar2 + 0x84) = pvVar3;
    if (*(void **)(local_14 + 0x84) != (void *)0x0) {
      memcpy(*(void **)(local_14 + 0x84),param_1,param_2);
      *(uint *)(local_14 + 0x88) = param_2;
      local_14[4] = (UploadQueueItem)0x0;
      puVar1 = *(undefined4 **)(this + 0x2c);
      if (puVar1 == (undefined4 *)(*(int *)(this + 0x34) + -4)) {
        std::
        deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
        ::_M_push_back_aux((deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                            *)(this + 0x14),&local_14);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_14;
        }
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 4;
      }
      return 1;
    }
    operator_delete(local_14);
  }
  return 0;
}

