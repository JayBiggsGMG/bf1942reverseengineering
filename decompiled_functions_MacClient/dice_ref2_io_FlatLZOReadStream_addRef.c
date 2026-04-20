/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::addRef
 * Entry: 0084f39c
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::addRef() */

longlong __thiscall dice::ref2::io::FlatLZOReadStream::addRef(FlatLZOReadStream *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


