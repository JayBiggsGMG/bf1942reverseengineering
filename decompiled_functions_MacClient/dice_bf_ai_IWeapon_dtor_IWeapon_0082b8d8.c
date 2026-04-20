/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IWeapon::~IWeapon
 * Entry: 0082b8d8
 * Naming: semantic
 */


/* dice::bf::ai::IWeapon::~IWeapon() */

void __thiscall dice::bf::ai::IWeapon::~IWeapon(IWeapon *this)

{
  *(undefined **)this = &DAT_009687d0;
  operator_delete(this);
  return;
}


