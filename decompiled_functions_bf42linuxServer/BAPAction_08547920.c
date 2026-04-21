// Original: ~BAPAction
// Cleaned: BAPAction
// Address: 0x08547920


/* dice::bf::ai::BAPAction::~BAPAction() */

void __thiscall dice::bf::ai::BAPAction::~BAPAction(BAPAction *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

