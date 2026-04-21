/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::canWrite
 * Entry: 0028c51c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::canWrite() */

undefined8 __thiscall dice::ref2::io::Win32FileStream::canWrite(Win32FileStream *this)

{
  if (*(int *)(this + 0xc) == 2) {
    return 1;
  }
  if (*(int *)(this + 0xc) == 1) {
    return 1;
  }
  return 0;
}


