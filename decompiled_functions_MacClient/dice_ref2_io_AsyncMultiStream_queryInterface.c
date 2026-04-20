/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::AsyncMultiStream::queryInterface
 * Entry: 0084c818
 * Naming: semantic
 */


/* dice::ref2::io::AsyncMultiStream::queryInterface(unsigned int) const */

AsyncMultiStream * __thiscall
dice::ref2::io::AsyncMultiStream::queryInterface(AsyncMultiStream *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0xeaa396fb)) && (param_1 != 0x919274fd)) {
    this = (AsyncMultiStream *)0x0;
  }
  return this;
}


