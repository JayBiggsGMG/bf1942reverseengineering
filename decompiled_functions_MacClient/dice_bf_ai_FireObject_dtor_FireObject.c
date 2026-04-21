/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::FireObject::~FireObject
 * Entry: 00675c58
 * Naming: semantic
 */


/* dice::bf::ai::FireObject::~FireObject() */

void __thiscall dice::bf::ai::FireObject::~FireObject(FireObject *this)

{
  operator_delete__(*(void **)(this + 4));
  return;
}


