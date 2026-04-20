/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::queryInterface
 * Entry: 0084f1e4
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::queryInterface(unsigned int) const */

FlatReadStream * __thiscall
dice::ref2::io::FlatReadStream::queryInterface(FlatReadStream *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x6317c8fe)) && (param_1 != 0x7ea9fdfd)) {
    this = (FlatReadStream *)0x0;
  }
  return this;
}


