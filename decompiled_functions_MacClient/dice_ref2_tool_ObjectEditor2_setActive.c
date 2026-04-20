/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::setActive
 * Entry: 001da3d8
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::setActive(__bool8) */

void __thiscall
dice::ref2::tool::ObjectEditor2::setActive(ObjectEditor2 *this,ObjectEditor2 param_2)

{
  this[0x5c] = param_2;
  if (param_2 == (ObjectEditor2)0x0) {
    this = (ObjectEditor2 *)0x0;
  }
  objectEditor = this;
  return;
}


