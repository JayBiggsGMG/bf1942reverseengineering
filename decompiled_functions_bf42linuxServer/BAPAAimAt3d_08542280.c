// Original: ~BAPAAimAt3d
// Cleaned: BAPAAimAt3d
// Address: 0x08542280


/* dice::bf::ai::BAPAAimAt3d::~BAPAAimAt3d() */

void __thiscall dice::bf::ai::BAPAAimAt3d::~BAPAAimAt3d(BAPAAimAt3d *this)

{
  *(undefined ***)this = &PTR_execute_0870b408;
  Aimer::~Aimer((Aimer *)(this + 0x108));
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  operator_delete(this);
  return;
}

