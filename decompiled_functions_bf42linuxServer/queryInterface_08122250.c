// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08122250


/* dice::bf::DownloadManager::queryInterface(unsigned int) const */

DownloadManager * __thiscall
dice::bf::DownloadManager::queryInterface(DownloadManager *this,uint param_1)

{
  if (param_1 != ref2::IID_IBase) {
    this = (DownloadManager *)((param_1 != IID_IStreamManager) - 1 & (uint)this);
  }
  return this;
}

