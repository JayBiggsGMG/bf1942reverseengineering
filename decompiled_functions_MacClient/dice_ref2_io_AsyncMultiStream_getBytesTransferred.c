/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::getBytesTransferred
 * Entry: 00284c34
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::getBytesTransferred(int) */

undefined4 __thiscall
dice::ref2::io::AsyncMultiStream::getBytesTransferred(AsyncMultiStream *this,int param_1)

{
  return *(undefined4 *)(*(int *)(this + 8) + param_1 * 0x18 + 0x10);
}


