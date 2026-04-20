/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::clone
 * Entry: 0028c3f4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::clone() */

void __thiscall dice::ref2::io::Win32FileStream::clone(Win32FileStream *this)

{
  Win32FileStream *this_00;
  
  this_00 = operator_new(0x34);
  if (this_00 != (Win32FileStream *)0x0) {
    Win32FileStream(this_00,this);
  }
  (**(code **)(*(int *)this_00 + 8))(this_00,0x6317c8fe);
  return;
}


