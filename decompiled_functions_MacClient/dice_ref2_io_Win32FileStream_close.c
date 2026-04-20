/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::close
 * Entry: 0028cb90
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::close() */

void __thiscall dice::ref2::io::Win32FileStream::close(Win32FileStream *this)

{
  if (*(int *)(this + 0x10) != 0) {
    _CloseHandle();
  }
  *(undefined4 *)(this + 0x10) = 0;
  if (*(int *)(this + 0x14) != 0) {
    _CloseHandle();
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


