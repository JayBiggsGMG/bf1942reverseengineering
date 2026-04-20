/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::queryInterface
 * Entry: 00850a74
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::queryInterface(unsigned int) const */

longlong __thiscall dice::ref2::io::MemStream::queryInterface(MemStream *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((((param_1 != 1) && (param_1 != 0x6317c8fe)) && (param_1 != 0x7ea9fdfd)) &&
     ((param_1 != 0xd9ebe2fb && (param_1 != 0x9f3e9ffc)))) {
    if (param_1 == 0xb4fa63fc) {
      if (this != (MemStream *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


