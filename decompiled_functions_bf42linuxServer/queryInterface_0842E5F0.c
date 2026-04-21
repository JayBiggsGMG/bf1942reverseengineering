// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842E5F0


/* dice::ref2::io::FlatXORWriteStream::queryInterface(unsigned int) const */

FlatXORWriteStream * __thiscall
dice::ref2::io::FlatXORWriteStream::queryInterface(FlatXORWriteStream *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IStream)) {
    this = (FlatXORWriteStream *)((param_1 != IID_INonlinearStream) - 1 & (uint)this);
  }
  return this;
}

