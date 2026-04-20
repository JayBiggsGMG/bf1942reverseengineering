/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchiveHandler::release
 * Entry: 00851024
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchiveHandler::release() */

longlong __thiscall dice::ref2::io::ZipArchiveHandler::release(ZipArchiveHandler *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


