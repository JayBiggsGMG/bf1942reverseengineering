// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842E350


/* dice::ref2::io::FlatArchive::queryInterface(unsigned int) const */

FlatArchive * __thiscall dice::ref2::io::FlatArchive::queryInterface(FlatArchive *this,uint param_1)

{
  if (((param_1 != IID_IBase) && (param_1 != IID_IFileSystem)) && (param_1 != IID_IArchive)) {
    this = (FlatArchive *)((param_1 != IID_IFlatArchive) - 1 & (uint)this);
  }
  return this;
}

