/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStreamer::queryInterface
 * Entry: 0084c764
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStreamer::queryInterface(unsigned int) const */

AsyncMultiStreamer * __thiscall
dice::ref2::io::AsyncMultiStreamer::queryInterface(AsyncMultiStreamer *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x50f1a00)) {
    this = (AsyncMultiStreamer *)0x0;
  }
  return this;
}


