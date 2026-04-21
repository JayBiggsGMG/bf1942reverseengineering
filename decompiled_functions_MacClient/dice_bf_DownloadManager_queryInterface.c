/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::queryInterface
 * Entry: 0088a800
 * Naming: semantic
 */


/* dice::bf::DownloadManager::queryInterface(unsigned int) const */

DownloadManager * __thiscall
dice::bf::DownloadManager::queryInterface(DownloadManager *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x1d4c4)) {
    this = (DownloadManager *)0x0;
  }
  return this;
}


