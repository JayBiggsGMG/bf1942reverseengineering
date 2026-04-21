/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileModule::release
 * Entry: 00851334
 * Naming: semantic
 */


/* dice::ref2::io::FileModule::release() */

longlong __thiscall dice::ref2::io::FileModule::release(FileModule *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


