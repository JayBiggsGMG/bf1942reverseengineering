/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::getPosition
 * Entry: 00285740
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::getPosition() */

longlong __thiscall dice::ref2::io::BufferedStream::getPosition(BufferedStream *this)

{
  longlong lVar1;
  
  flushWrite(this);
  if (*(int **)(this + 0x14) == (int *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(**(int **)(this + 0x14) + 0x2c))();
    lVar1 = (ulonglong)*(uint *)(this + 0x24) + (lVar1 - (ulonglong)*(uint *)(this + 0x20));
  }
  return lVar1;
}


