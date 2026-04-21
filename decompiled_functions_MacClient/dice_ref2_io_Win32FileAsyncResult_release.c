/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::release
 * Entry: 00851538
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::release() */

longlong __thiscall dice::ref2::io::Win32FileAsyncResult::release(Win32FileAsyncResult *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Win32FileAsyncResult *)0x0)) {
    ~Win32FileAsyncResult(this);
    operator_delete(this);
  }
  return lVar1;
}


