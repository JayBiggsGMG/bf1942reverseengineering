// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x084243B0


/* dice::ref2::io::FileChangeManager::queryInterface(unsigned int) const */

FileChangeManager * __thiscall
dice::ref2::io::FileChangeManager::queryInterface(FileChangeManager *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IFileChangeManager)) {
    this = (FileChangeManager *)((uint)(this + 4) & (param_1 != IID_IDirectoryChangeListener) - 1);
  }
  return this;
}

