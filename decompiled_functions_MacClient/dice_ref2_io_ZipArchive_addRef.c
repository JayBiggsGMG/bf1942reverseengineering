/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::addRef
 * Entry: 00852588
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::addRef() */

longlong __thiscall dice::ref2::io::ZipArchive::addRef(ZipArchive *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


