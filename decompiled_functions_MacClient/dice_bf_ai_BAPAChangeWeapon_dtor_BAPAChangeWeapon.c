/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon
 * Entry: 006dff78
 * Naming: semantic
 */


/* dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon() */

void __thiscall dice::bf::ai::BAPAChangeWeapon::~BAPAChangeWeapon(BAPAChangeWeapon *this)

{
  *(undefined ***)this = &PTR_execute_00944438;
  *(undefined **)this = &DAT_009726f4;
  *(undefined **)this = &DAT_009450a0;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined **)this = &DAT_009724d0;
  return;
}


