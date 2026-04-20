// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08431DF0


/* dice::ref2::io::ZipArchive::queryInterface(unsigned int) const */

ZipArchive * __thiscall dice::ref2::io::ZipArchive::queryInterface(ZipArchive *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IFileSystem)) {
    this = (ZipArchive *)((param_1 != IID_IArchive) - 1 & (uint)this);
  }
  return this;
}

