/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperAiming::~BAPWrapperAiming
 * Entry: 008e2c80
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperAiming::~BAPWrapperAiming() */

void __thiscall dice::bf::ai::BAPWrapperAiming::~BAPWrapperAiming(BAPWrapperAiming *this)

{
  *(undefined ***)this = &PTR_execute_00945024;
  Aimer::~Aimer((Aimer *)(this + 0x14));
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


