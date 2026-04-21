// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0842F030


/* dice::ref2::io::MemStream::queryInterface(unsigned int) const */

MemStream * __thiscall dice::ref2::io::MemStream::queryInterface(MemStream *this,uint param_1)

{
  if ((((param_1 != IID_IBase) && (param_1 != IID_IStream)) && (param_1 != IID_INonlinearStream)) &&
     ((param_1 != IID_IMemMapStream && (param_1 != IID_IMemStream)))) {
    this = (MemStream *)((uint)(this + 4) & (param_1 != IID_IAsyncStream) - 1);
  }
  return this;
}

