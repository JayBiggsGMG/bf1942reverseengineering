// Original: getNumOps
// Cleaned: getNumOps
// Address: 0x08420E80


/* dice::ref2::io::AsyncMultiStream::getNumOps() */

int __thiscall dice::ref2::io::AsyncMultiStream::getNumOps(AsyncMultiStream *this)

{
  return (*(int *)(this + 0xc) - *(int *)(this + 8) >> 3) * -0x55555555;
}

