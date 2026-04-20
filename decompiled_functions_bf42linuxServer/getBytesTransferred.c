// Original: getBytesTransferred
// Cleaned: getBytesTransferred
// Address: 0x08420EE0


/* dice::ref2::io::AsyncMultiStream::getBytesTransferred(int) */

undefined4 __thiscall
dice::ref2::io::AsyncMultiStream::getBytesTransferred(AsyncMultiStream *this,int param_1)

{
  return *(undefined4 *)(param_1 * 0x18 + *(int *)(this + 8) + 0x10);
}

