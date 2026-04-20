/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::isCompleted
 * Entry: 00284a00
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::isCompleted() */

ulonglong __thiscall dice::ref2::io::AsyncMultiStream::isCompleted(AsyncMultiStream *this)

{
  if (this[0x18] == (AsyncMultiStream)0x0) {
    return 0;
  }
  return (ulonglong)(LZCOUNT(-1 - *(int *)(this + 0x1c)) << 0x20) >> 0x25;
}


