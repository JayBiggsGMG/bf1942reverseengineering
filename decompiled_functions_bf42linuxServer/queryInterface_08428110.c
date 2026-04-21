// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08428110


/* dice::ref2::io::FileManager::queryInterface(unsigned int) const */

FileManager * __thiscall dice::ref2::io::FileManager::queryInterface(FileManager *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IFileSystem)) {
    this = (FileManager *)((param_1 != IID_IFileManager) - 1 & (uint)this);
  }
  return this;
}

