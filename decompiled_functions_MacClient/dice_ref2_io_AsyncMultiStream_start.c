/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::start
 * Entry: 00284a30
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::start() */

bool __thiscall dice::ref2::io::AsyncMultiStream::start(AsyncMultiStream *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc);
  if (iVar1 != 0) {
    start(this,0);
    this[0x18] = (AsyncMultiStream)0x1;
  }
  return iVar1 != 0;
}


