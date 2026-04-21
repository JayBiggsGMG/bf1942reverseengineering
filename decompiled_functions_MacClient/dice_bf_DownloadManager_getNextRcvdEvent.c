/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::getNextRcvdEvent
 * Entry: 003dc870
 * Naming: semantic
 */


/* dice::bf::DownloadManager::getNextRcvdEvent() */

int __thiscall dice::bf::DownloadManager::getNextRcvdEvent(DownloadManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x84);
  if (0 < *(int *)(this + 0x90)) {
    *(undefined4 *)(this + 0x84) = *(undefined4 *)(iVar1 + 8);
    *(int *)(this + 0x90) = *(int *)(this + 0x90) + -1;
  }
  if (*(int *)(this + 0x90) == 0) {
    *(undefined4 *)(this + 0x90) = 0;
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
    *(undefined4 *)(this + 0x8c) = 0;
  }
  return iVar1;
}


