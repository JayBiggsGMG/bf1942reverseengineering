// Original: addRef
// Cleaned: addRef
// Address: 0x08122210


/* dice::bf::DownloadManager::addRef() */

void __thiscall dice::bf::DownloadManager::addRef(DownloadManager *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

