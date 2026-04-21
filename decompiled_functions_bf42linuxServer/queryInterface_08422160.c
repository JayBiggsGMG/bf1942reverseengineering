// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x08422160


/* dice::ref2::io::BufferedStream::queryInterface(unsigned int) const */

BufferedStream * __thiscall
dice::ref2::io::BufferedStream::queryInterface(BufferedStream *this,uint param_1)

{
  BufferedStream *pBVar1;
  
  pBVar1 = this;
  if ((((param_1 != IID_IBase) && (param_1 != IID_IStream)) && (param_1 != IID_IBufferedStream)) &&
     (pBVar1 = this + 4, param_1 != IID_INonlinearStream)) {
    pBVar1 = (BufferedStream *)((uint)(this + 8) & (param_1 != IID_IAsyncStream) - 1);
  }
  return pBVar1;
}

