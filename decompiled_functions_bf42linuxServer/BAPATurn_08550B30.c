// Original: ~BAPATurn
// Cleaned: BAPATurn
// Address: 0x08550B30


/* dice::bf::ai::BAPATurn::~BAPATurn() */

void __thiscall dice::bf::ai::BAPATurn::~BAPATurn(BAPATurn *this)

{
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

