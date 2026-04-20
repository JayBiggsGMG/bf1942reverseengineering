// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842E560


/* dice::ref2::io::FlatLZOReadStream::queryInterface(unsigned int) const */

FlatLZOReadStream * __thiscall
dice::ref2::io::FlatLZOReadStream::queryInterface(FlatLZOReadStream *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IStream)) {
    this = (FlatLZOReadStream *)((param_1 != IID_INonlinearStream) - 1 & (uint)this);
  }
  return this;
}

