// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08421490


/* dice::ref2::io::AsyncMultiStreamer::queryInterface(unsigned int) const */

AsyncMultiStreamer * __thiscall
dice::ref2::io::AsyncMultiStreamer::queryInterface(AsyncMultiStreamer *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (AsyncMultiStreamer *)((param_1 != IID_IAsyncMultiStreamer) - 1 & (uint)this);
  }
  return this;
}

