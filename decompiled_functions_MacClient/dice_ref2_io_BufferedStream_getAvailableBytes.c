/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::getAvailableBytes
 * Entry: 002853a8
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::getAvailableBytes() */

longlong __thiscall dice::ref2::io::BufferedStream::getAvailableBytes(BufferedStream *this)

{
  longlong lVar1;
  
  flushWrite(this);
  lVar1 = (**(code **)(**(int **)(this + 0x10) + 0x18))();
  return ((ulonglong)*(uint *)(this + 0x20) + lVar1) - (ulonglong)*(uint *)(this + 0x24);
}


