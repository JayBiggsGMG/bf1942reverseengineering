// Original: ~BAPStatement
// Cleaned: BAPStatement
// Address: 0x085606B0


/* dice::bf::ai::BAPStatement::~BAPStatement() */

void __thiscall dice::bf::ai::BAPStatement::~BAPStatement(BAPStatement *this)

{
  destroys = destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

