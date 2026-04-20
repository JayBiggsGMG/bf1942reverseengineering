/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::release
 * Entry: 0085113c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::release() */

longlong __thiscall dice::ref2::io::Win32FileSystem::release(Win32FileSystem *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Win32FileSystem *)0x0)) {
    ~Win32FileSystem(this);
    operator_delete(this);
  }
  return lVar1;
}


