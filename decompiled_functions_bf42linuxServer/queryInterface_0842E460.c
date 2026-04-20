// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842E460


/* dice::ref2::io::FlatWriteStream::queryInterface(unsigned int) const */

FlatWriteStream * __thiscall
dice::ref2::io::FlatWriteStream::queryInterface(FlatWriteStream *this,uint param_1)

{
  if (((param_1 != IID_IBase) && (param_1 != IID_IStream)) && (param_1 != IID_INonlinearStream)) {
    this = (FlatWriteStream *)((uint)(this + 4) & (param_1 != IID_IAsyncStream) - 1);
  }
  return this;
}

