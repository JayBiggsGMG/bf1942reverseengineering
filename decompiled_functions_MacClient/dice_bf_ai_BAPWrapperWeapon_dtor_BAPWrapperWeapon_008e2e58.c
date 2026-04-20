/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon
 * Entry: 008e2e58
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon() */

void __thiscall dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon(BAPWrapperWeapon *this)

{
  *(undefined ***)this = &PTR_execute_0094506c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  if (this != (BAPWrapperWeapon *)0x0) {
    if (s_pool == 0x28) {
      if (DAT_00a9871c == (BAPWrapperWeapon *)0x0) {
        DAT_00a9871c = this + -4;
        DAT_00a98720 = DAT_00a9871c;
      }
      else {
        *(BAPWrapperWeapon **)DAT_00a98720 = this + -4;
        DAT_00a98720 = *(BAPWrapperWeapon **)DAT_00a98720;
      }
      *(int *)DAT_00a98720 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


