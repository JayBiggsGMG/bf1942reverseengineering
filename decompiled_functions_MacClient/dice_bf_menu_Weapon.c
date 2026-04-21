/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Weapon::Weapon
 * Entry: 0046ed90
 * Naming: semantic
 */


/* dice::bf::menu::Weapon::Weapon() */

void __thiscall dice::bf::menu::Weapon::Weapon(Weapon *this)

{
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__Weapon_0092b088;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 2;
  this[0x10] = (Weapon)0x0;
  this[0x11] = (Weapon)0x0;
  this[0x12] = (Weapon)0x0;
  ___cxa_vec_ctor((longlong)(int)this + 0x20,10,0xc,std::string::string,std::string::~string);
  return;
}


