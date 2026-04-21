/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::queryInterface
 * Entry: 008386ac
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::queryInterface(unsigned int) const */

ObjectAssembler * __thiscall
dice::ref2::tool::ObjectAssembler::queryInterface(ObjectAssembler *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xcf856)) {
    this = (ObjectAssembler *)0x0;
  }
  return this;
}


