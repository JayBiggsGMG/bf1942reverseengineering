/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BaseModule::queryInterface
 * Entry: 00869c90
 * Naming: semantic
 */


/* dice::ref2::geom::BaseModule::queryInterface(unsigned int) const */

BaseModule * __thiscall dice::ref2::geom::BaseModule::queryInterface(BaseModule *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x9c43)) && (param_1 != 40000)) {
    this = (BaseModule *)0x0;
  }
  return this;
}


