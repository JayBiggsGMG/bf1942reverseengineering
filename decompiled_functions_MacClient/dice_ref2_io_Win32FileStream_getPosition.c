/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::getPosition
 * Entry: 0028c374
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::getPosition() */

uint __thiscall dice::ref2::io::Win32FileStream::getPosition(Win32FileStream *this)

{
  uint uVar1;
  
  uVar1 = _SetFilePointer(*(undefined4 *)(this + 0x10),0,0,1);
  return uVar1 & ~((int)~(uVar1 + 1 | -uVar1 - 1) >> 0x1f);
}


