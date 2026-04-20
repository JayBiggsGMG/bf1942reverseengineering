/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::addRef
 * Entry: 0084cdcc
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::addRef() */

longlong __thiscall dice::ref2::io::BufferedStream::addRef(BufferedStream *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xc);
  *(int *)(this + 0xc) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


