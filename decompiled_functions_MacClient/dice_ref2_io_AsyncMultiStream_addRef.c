/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::addRef
 * Entry: 0084c7b4
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::addRef() */

longlong __thiscall dice::ref2::io::AsyncMultiStream::addRef(AsyncMultiStream *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


