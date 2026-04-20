// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08421500


/* dice::ref2::io::AsyncMultiStream::queryInterface(unsigned int) const */

AsyncMultiStream * __thiscall
dice::ref2::io::AsyncMultiStream::queryInterface(AsyncMultiStream *this,uint param_1)

{
  if ((param_1 != IID_IBase) && (param_1 != IID_IAsyncResult)) {
    this = (AsyncMultiStream *)((param_1 != IID_IAsyncMultiStream) - 1 & (uint)this);
  }
  return this;
}

