/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::addRef
 * Entry: 0084f180
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::addRef() */

longlong __thiscall dice::ref2::io::FlatArchive::addRef(FlatArchive *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


