// Original: setStreamManagerId
// Cleaned: setStreamManagerId
// Address: 0x081222B0


/* dice::bf::DownloadManager::setStreamManagerId(int) */

void __thiscall dice::bf::DownloadManager::setStreamManagerId(DownloadManager *this,int param_1)

{
  if (*(int *)(this + 0xcc) == -1) {
    *(int *)(this + 0xcc) = param_1;
  }
  return;
}

