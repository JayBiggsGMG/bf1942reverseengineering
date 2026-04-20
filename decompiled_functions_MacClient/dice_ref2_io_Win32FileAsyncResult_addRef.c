/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::addRef
 * Entry: 008516e4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::addRef() */

longlong __thiscall dice::ref2::io::Win32FileAsyncResult::addRef(Win32FileAsyncResult *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


