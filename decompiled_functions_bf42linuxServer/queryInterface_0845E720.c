// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0845E720


/* dice::ref2::io::UnixFileAsyncResult::queryInterface(unsigned int) const */

UnixFileAsyncResult * __thiscall
dice::ref2::io::UnixFileAsyncResult::queryInterface(UnixFileAsyncResult *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (UnixFileAsyncResult *)((param_1 != IID_IAsyncResult) - 1 & (uint)this);
  }
  return this;
}

