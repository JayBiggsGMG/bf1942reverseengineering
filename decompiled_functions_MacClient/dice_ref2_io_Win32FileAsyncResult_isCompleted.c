/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::isCompleted
 * Entry: 0028bf2c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::isCompleted() */

ulonglong __thiscall dice::ref2::io::Win32FileAsyncResult::isCompleted(Win32FileAsyncResult *this)

{
  if (this[8] != (Win32FileAsyncResult)0x0) {
    return ((0x103 - (ulonglong)*(uint *)(this + 0x10) | (ulonglong)*(uint *)(this + 0x10) - 0x103)
           << 0x20) >> 0x3f;
  }
  return 1;
}


