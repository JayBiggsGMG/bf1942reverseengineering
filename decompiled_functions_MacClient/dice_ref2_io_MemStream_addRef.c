/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::addRef
 * Entry: 00850b80
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::addRef() */

longlong __thiscall dice::ref2::io::MemStream::addRef(MemStream *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


