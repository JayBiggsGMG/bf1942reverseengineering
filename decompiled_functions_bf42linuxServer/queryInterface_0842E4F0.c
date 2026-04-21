// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842E4F0


/* dice::ref2::io::FlatReadStream::queryInterface(unsigned int) const */

FlatReadStream * __thiscall
dice::ref2::io::FlatReadStream::queryInterface(FlatReadStream *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IStream)) {
    this = (FlatReadStream *)((param_1 != IID_INonlinearStream) - 1 & (uint)this);
  }
  return this;
}

