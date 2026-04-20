// Original: enqueueFileForUpload
// Cleaned: enqueueFileForUpload
// Address: 0x0811FB70


/* dice::bf::DownloadManager::enqueueFileForUpload(dice::bf::DownloadType, std::string const&) */

undefined4 __thiscall
dice::bf::DownloadManager::enqueueFileForUpload
          (DownloadManager *this,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  UploadQueueItem *pUVar4;
  UploadQueueItem *local_150 [81];
  
  if (*(uint *)(*param_3 + -0xc) < 0x80) {
    local_150[0] = operator_new(0x8c);
    uVar2 = 0;
    pUVar4 = local_150[0];
    for (iVar3 = 0x23; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pUVar4 = 0;
      pUVar4 = pUVar4 + 4;
    }
    if (local_150[0] != (UploadQueueItem *)0x0) {
      *(undefined4 *)local_150[0] = param_2;
      *(undefined4 *)(local_150[0] + 0x84) = 0;
      *(undefined4 *)(local_150[0] + 0x88) = 0;
      *(undefined1 *)(*param_3 + *(int *)(*param_3 + -0xc)) = std::string::_Rep::_S_terminal;
      strcpy((char *)(local_150[0] + 4),(char *)*param_3);
      puVar1 = *(undefined4 **)(this + 0x2c);
      if (puVar1 == (undefined4 *)(*(int *)(this + 0x34) + -4)) {
        std::
        deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
        ::_M_push_back_aux((deque<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                            *)(this + 0x14),local_150);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_150[0];
        }
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 4;
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

