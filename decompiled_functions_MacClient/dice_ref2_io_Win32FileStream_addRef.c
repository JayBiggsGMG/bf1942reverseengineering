/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::addRef
 * Entry: 00851748
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::addRef() */

longlong __thiscall dice::ref2::io::Win32FileStream::addRef(Win32FileStream *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


