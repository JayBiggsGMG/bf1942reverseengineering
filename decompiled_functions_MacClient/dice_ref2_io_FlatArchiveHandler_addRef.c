/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchiveHandler::addRef
 * Entry: 0084f130
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchiveHandler::addRef() */

longlong __thiscall dice::ref2::io::FlatArchiveHandler::addRef(FlatArchiveHandler *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


