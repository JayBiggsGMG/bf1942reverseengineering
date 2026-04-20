/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolIndexable::queryInterface
 * Entry: 0087fd3c
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolIndexable::queryInterface(unsigned int) const */

MemoryPoolIndexable * __thiscall
dice::ref2::MemoryPoolIndexable::queryInterface(MemoryPoolIndexable *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0x9c45)) {
    this = (MemoryPoolIndexable *)0x0;
  }
  return this;
}


