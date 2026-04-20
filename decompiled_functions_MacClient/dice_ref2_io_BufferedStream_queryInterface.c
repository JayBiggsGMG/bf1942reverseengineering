/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::queryInterface
 * Entry: 0084cccc
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::io::BufferedStream::queryInterface(BufferedStream *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (((param_1 != 1) && (param_1 != 0x6317c8fe)) && (param_1 != 0xb78360fc)) {
    if (param_1 == 0x7ea9fdfd) {
      if (this != (BufferedStream *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 == 0xb4fa63fc) {
      if (this != (BufferedStream *)0x0) {
        lVar1 = lVar1 + 8;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


