// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08431ED0


/* dice::ref2::io::ZipReadStream::queryInterface(unsigned int) const */

ZipReadStream * __thiscall
dice::ref2::io::ZipReadStream::queryInterface(ZipReadStream *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ZipReadStream *)((param_1 != IID_IStream) - 1 & (uint)this);
  }
  return this;
}

