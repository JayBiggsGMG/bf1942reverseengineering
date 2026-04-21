// Original: ~BAPAAimAt
// Cleaned: BAPAAimAt
// Address: 0x08541C30


/* dice::bf::ai::BAPAAimAt::~BAPAAimAt() */

void __thiscall dice::bf::ai::BAPAAimAt::~BAPAAimAt(BAPAAimAt *this)

{
  *(undefined ***)this = &PTR_execute_0870b388;
  Aimer::~Aimer((Aimer *)(this + 0x94));
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

