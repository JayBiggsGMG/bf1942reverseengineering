/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Weapon::~Weapon
 * Entry: 0046ee94
 * Naming: semantic
 */


/* dice::bf::menu::Weapon::~Weapon() */

void __thiscall dice::bf::menu::Weapon::~Weapon(Weapon *this)

{
  *(undefined ***)this = &PTR__Weapon_0092b088;
  ___cxa_vec_cleanup((longlong)(int)this + 0x20,10,0xc,std::string::~string);
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


