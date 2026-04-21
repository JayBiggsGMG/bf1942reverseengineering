// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08431E60


/* dice::ref2::io::ZipArchiveHandler::queryInterface(unsigned int) const */

ZipArchiveHandler * __thiscall
dice::ref2::io::ZipArchiveHandler::queryInterface(ZipArchiveHandler *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ZipArchiveHandler *)((param_1 != IID_IArchiveHandler) - 1 & (uint)this);
  }
  return this;
}

