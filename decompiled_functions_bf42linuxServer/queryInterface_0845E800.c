// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0845E800


/* dice::ref2::io::UnixFileStream::queryInterface(unsigned int) const */

UnixFileStream * __thiscall
dice::ref2::io::UnixFileStream::queryInterface(UnixFileStream *this,uint param_1)

{
  if (((param_1 != IID_IBase) && (param_1 != IID_IStream)) && (param_1 != IID_INonlinearStream)) {
    this = (UnixFileStream *)((uint)(this + 4) & (param_1 != IID_IAsyncStream) - 1);
  }
  return this;
}

