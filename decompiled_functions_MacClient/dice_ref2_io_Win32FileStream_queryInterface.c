/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::queryInterface
 * Entry: 008514ac
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::io::Win32FileStream::queryInterface(Win32FileStream *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (((param_1 != 1) && (param_1 != 0x6317c8fe)) && (param_1 != 0x7ea9fdfd)) {
    if (param_1 == 0xb4fa63fc) {
      if (this != (Win32FileStream *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


