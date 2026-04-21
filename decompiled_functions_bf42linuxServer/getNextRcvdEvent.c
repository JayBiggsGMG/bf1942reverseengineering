// Original: getNextRcvdEvent
// Cleaned: getNextRcvdEvent
// Address: 0x08120E40


/* dice::bf::DownloadManager::getNextRcvdEvent() */

int __thiscall dice::bf::DownloadManager::getNextRcvdEvent(DownloadManager *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x9c);
  iVar2 = *(int *)(this + 0xa8);
  if (0 < iVar2) {
    *(undefined4 *)(this + 0x9c) = *(undefined4 *)(iVar1 + 8);
    iVar2 = iVar2 + -1;
    *(int *)(this + 0xa8) = iVar2;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0xa8) = 0;
    *(undefined4 *)(this + 0x9c) = 0;
    *(undefined4 *)(this + 0xa0) = 0;
    *(undefined4 *)(this + 0xa4) = 0;
  }
  return iVar1;
}

