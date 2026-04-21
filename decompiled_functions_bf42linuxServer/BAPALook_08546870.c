// Original: ~BAPALook
// Cleaned: BAPALook
// Address: 0x08546870


/* dice::bf::ai::BAPALook::~BAPALook() */

void __thiscall dice::bf::ai::BAPALook::~BAPALook(BAPALook *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

