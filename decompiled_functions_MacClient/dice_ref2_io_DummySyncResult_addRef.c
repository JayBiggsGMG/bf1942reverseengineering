/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DummySyncResult<unsigned_int>::addRef
 * Entry: 00850b94
 * Naming: semantic
 */


/* dice::ref2::io::DummySyncResult<unsigned int>::addRef() */

longlong __thiscall
dice::ref2::io::DummySyncResult<unsigned_int>::addRef(DummySyncResult<unsigned_int> *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


