// Original: getPosition
// Cleaned: getPosition
// Address: 0x0845BFD0


/* dice::ref2::io::UnixFileStream::getPosition() */

uint __thiscall dice::ref2::io::UnixFileStream::getPosition(UnixFileStream *this)

{
  uint uVar1;
  
  uVar1 = lseek(*(int *)(this + 0x10),0,1);
  return (uVar1 == 0xffffffff) - 1 & uVar1;
}

