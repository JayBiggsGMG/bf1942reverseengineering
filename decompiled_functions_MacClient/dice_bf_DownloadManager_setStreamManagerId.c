/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::setStreamManagerId
 * Entry: 0088a868
 * Naming: semantic
 */


/* dice::bf::DownloadManager::setStreamManagerId(int) */

void __thiscall dice::bf::DownloadManager::setStreamManagerId(DownloadManager *this,int param_1)

{
  if (*(int *)(this + 0xb4) != -1) {
    return;
  }
  *(int *)(this + 0xb4) = param_1;
  return;
}


