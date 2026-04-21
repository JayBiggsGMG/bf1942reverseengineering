// Original: ~BAPAMoveToObject
// Cleaned: BAPAMoveToObject
// Address: 0x0854C3F0


/* dice::bf::ai::BAPAMoveToObject::~BAPAMoveToObject() */

void __thiscall dice::bf::ai::BAPAMoveToObject::~BAPAMoveToObject(BAPAMoveToObject *this)

{
  *(undefined ***)this = &PTR_execute_0870bde8;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObject_0870be2c;
  BAPAMoveTo::~BAPAMoveTo((BAPAMoveTo *)this);
  operator_delete(this);
  return;
}

