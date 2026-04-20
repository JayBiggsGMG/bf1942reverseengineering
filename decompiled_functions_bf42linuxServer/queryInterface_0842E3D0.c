// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842E3D0


/* dice::ref2::io::FlatArchiveHandler::queryInterface(unsigned int) const */

FlatArchiveHandler * __thiscall
dice::ref2::io::FlatArchiveHandler::queryInterface(FlatArchiveHandler *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IArchiveHandler)) {
    this = (FlatArchiveHandler *)((param_1 != IID_IFlatArchiveHandler) - 1 & (uint)this);
  }
  return this;
}

