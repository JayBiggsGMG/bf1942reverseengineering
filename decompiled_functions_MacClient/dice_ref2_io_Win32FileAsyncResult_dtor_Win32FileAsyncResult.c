/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileAsyncResult::~Win32FileAsyncResult
 * Entry: 0028bedc
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileAsyncResult::~Win32FileAsyncResult() */

void __thiscall
dice::ref2::io::Win32FileAsyncResult::~Win32FileAsyncResult(Win32FileAsyncResult *this)

{
  *(undefined ***)this = &PTR_addRef_0091aa5c;
  _CloseHandle(*(undefined4 *)(this + 0x20));
  _CloseHandle(*(undefined4 *)(this + 0x24));
  return;
}


