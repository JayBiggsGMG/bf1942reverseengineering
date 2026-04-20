/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::getAvailableBytes
 * Entry: 0028c4a0
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::getAvailableBytes() */

longlong __thiscall dice::ref2::io::Win32FileStream::getAvailableBytes(Win32FileStream *this)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = (**(code **)(*(int *)this + 0x30))();
  lVar2 = (**(code **)(*(int *)this + 0x2c))(this);
  return lVar1 - lVar2;
}


