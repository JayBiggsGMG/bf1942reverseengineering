/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::canRead
 * Entry: 0028c4fc
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::canRead() */

undefined8 __thiscall dice::ref2::io::Win32FileStream::canRead(Win32FileStream *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return 1;
  }
  if (*(int *)(this + 0xc) == 1) {
    return 1;
  }
  return 0;
}


