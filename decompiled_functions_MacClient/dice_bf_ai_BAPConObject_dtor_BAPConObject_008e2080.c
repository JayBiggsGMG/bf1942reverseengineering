/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObject::~BAPConObject
 * Entry: 008e2080
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObject::~BAPConObject() */

void __thiscall dice::bf::ai::BAPConObject::~BAPConObject(BAPConObject *this)

{
  *(undefined **)this = &DAT_00972500;
  operator_delete(this);
  return;
}


