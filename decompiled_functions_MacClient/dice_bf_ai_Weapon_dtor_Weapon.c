/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Weapon::~Weapon
 * Entry: 0082b7f8
 * Naming: semantic
 */


/* dice::bf::ai::Weapon::~Weapon() */

void __thiscall dice::bf::ai::Weapon::~Weapon(Weapon *this)

{
  *(undefined **)this = &DAT_009687d0;
  operator_delete(this);
  return;
}


