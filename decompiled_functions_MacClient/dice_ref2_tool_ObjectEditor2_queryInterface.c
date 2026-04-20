/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::queryInterface
 * Entry: 00837640
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::queryInterface(unsigned int) const */

ObjectEditor2 * __thiscall
dice::ref2::tool::ObjectEditor2::queryInterface(ObjectEditor2 *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xcf856)) {
    this = (ObjectEditor2 *)0x0;
  }
  return this;
}


