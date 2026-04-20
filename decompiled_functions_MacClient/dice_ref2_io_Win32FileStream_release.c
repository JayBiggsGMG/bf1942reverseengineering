/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::release
 * Entry: 00851600
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::release() */

longlong __thiscall dice::ref2::io::Win32FileStream::release(Win32FileStream *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Win32FileStream *)0x0)) {
    ~Win32FileStream(this);
    operator_delete(this);
  }
  return lVar1;
}


