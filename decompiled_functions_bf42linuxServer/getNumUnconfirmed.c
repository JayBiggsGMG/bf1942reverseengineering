// Original: getNumUnconfirmed
// Cleaned: getNumUnconfirmed
// Address: 0x08121440


/* dice::bf::DownloadManager::getNumUnconfirmed() */

int __thiscall dice::bf::DownloadManager::getNumUnconfirmed(DownloadManager *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0xac) % 0x20;
  iVar1 = *(int *)(this + 0xb4);
  if (iVar2 < iVar1) {
    iVar2 = (iVar2 - iVar1) + 0x20;
  }
  else {
    iVar2 = iVar2 - iVar1;
  }
  return iVar2;
}

