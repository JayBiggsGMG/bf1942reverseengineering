/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon
 * Entry: 008e2df8
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon() */

void __thiscall dice::bf::ai::BAPWrapperWeapon::~BAPWrapperWeapon(BAPWrapperWeapon *this)

{
  *(undefined ***)this = &PTR_execute_0094506c;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


