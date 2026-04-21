/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::DummySyncResult<unsigned_int>::queryInterface
 * Entry: 00850be4
 * Naming: semantic
 */


/* dice::ref2::io::DummySyncResult<unsigned int>::queryInterface(unsigned int) const */

DummySyncResult<unsigned_int> * __thiscall
dice::ref2::io::DummySyncResult<unsigned_int>::queryInterface
          (DummySyncResult<unsigned_int> *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xeaa396fb)) {
    this = (DummySyncResult<unsigned_int> *)0x0;
  }
  return this;
}


