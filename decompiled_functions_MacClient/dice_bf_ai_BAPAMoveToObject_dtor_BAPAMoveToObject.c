/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveToObject::~BAPAMoveToObject
 * Entry: 008e1aa4
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveToObject::~BAPAMoveToObject() */

void __thiscall dice::bf::ai::BAPAMoveToObject::~BAPAMoveToObject(BAPAMoveToObject *this)

{
  *(undefined ***)this = &PTR_execute_00944780;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObject_009447c4;
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  operator_delete(this);
  return;
}


