/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::queryInterface
 * Entry: 0084f24c
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::queryInterface(unsigned int) const */

FlatLZOReadStream * __thiscall
dice::ref2::io::FlatLZOReadStream::queryInterface(FlatLZOReadStream *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x6317c8fe)) && (param_1 != 0x7ea9fdfd)) {
    this = (FlatLZOReadStream *)0x0;
  }
  return this;
}


