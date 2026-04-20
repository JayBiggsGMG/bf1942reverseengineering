// Original: release
// Cleaned: release
// Address: 0x08122220


/* dice::bf::DownloadManager::release() */

int __thiscall dice::bf::DownloadManager::release(DownloadManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (DownloadManager *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

