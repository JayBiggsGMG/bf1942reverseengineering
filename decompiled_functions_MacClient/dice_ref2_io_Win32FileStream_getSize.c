/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::getSize
 * Entry: 0028c3b8
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::getSize() */

uint __thiscall dice::ref2::io::Win32FileStream::getSize(Win32FileStream *this)

{
  uint uVar1;
  
  uVar1 = _GetFileSize(*(undefined4 *)(this + 0x10),0);
  return uVar1 & ~((int)~(uVar1 + 1 | -uVar1 - 1) >> 0x1f);
}


