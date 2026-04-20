/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt3d::~BAPAAimAt3d
 * Entry: 008e18a0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt3d::~BAPAAimAt3d() */

void __thiscall dice::bf::ai::BAPAAimAt3d::~BAPAAimAt3d(BAPAAimAt3d *this)

{
  *(undefined ***)this = &PTR_execute_00944308;
  Aimer::~Aimer((Aimer *)(this + 0x108));
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  operator_delete(this);
  return;
}


