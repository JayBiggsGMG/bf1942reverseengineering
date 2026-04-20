// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0845E8B0


/* dice::ref2::io::UnixFileSystem::queryInterface(unsigned int) const */

UnixFileSystem * __thiscall
dice::ref2::io::UnixFileSystem::queryInterface(UnixFileSystem *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IFileSystem)) {
    this = (UnixFileSystem *)((uint)(this + 4) & (param_1 != IID_IDirectoryChangeNotifier) - 1);
  }
  return this;
}

