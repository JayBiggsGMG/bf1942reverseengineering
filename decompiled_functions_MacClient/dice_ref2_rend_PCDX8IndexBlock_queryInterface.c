/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlock::queryInterface
 * Entry: 00840c08
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlock::queryInterface(unsigned int) const */

PCDX8IndexBlock * __thiscall
dice::ref2::rend::PCDX8IndexBlock::queryInterface(PCDX8IndexBlock *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x7a122)) && ((code *)param_1 != FUN_0010c8f4)) {
    this = (PCDX8IndexBlock *)0x0;
  }
  return this;
}


