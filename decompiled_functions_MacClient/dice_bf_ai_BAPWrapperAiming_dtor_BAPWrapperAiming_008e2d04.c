/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperAiming::~BAPWrapperAiming
 * Entry: 008e2d04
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
  if (this != (BAPWrapperAiming *)0x0) {
    if (s_pool == 0xa8) {
      if (DAT_00a9868c == (BAPWrapperAiming *)0x0) {
        DAT_00a9868c = this + -4;
        DAT_00a98690 = DAT_00a9868c;
      }
      else {
        *(BAPWrapperAiming **)DAT_00a98690 = this + -4;
        DAT_00a98690 = *(BAPWrapperAiming **)DAT_00a98690;
      }
      *(int *)DAT_00a98690 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


