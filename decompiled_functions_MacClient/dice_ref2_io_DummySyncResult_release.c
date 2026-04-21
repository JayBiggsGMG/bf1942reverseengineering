/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DummySyncResult<unsigned_int>::release
 * Entry: 00850ba8
 * Naming: semantic
 */


/* dice::ref2::io::DummySyncResult<unsigned int>::release() */

longlong __thiscall
dice::ref2::io::DummySyncResult<unsigned_int>::release(DummySyncResult<unsigned_int> *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


