/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoldierAmmo::~SoldierAmmo
 * Entry: 00432030
 * Naming: semantic
 */


/* dice::bf::menu::SoldierAmmo::~SoldierAmmo() */

void __thiscall dice::bf::menu::SoldierAmmo::~SoldierAmmo(SoldierAmmo *this)

{
  *(undefined ***)this = &PTR__SoldierAmmo_0092ad50;
  std::string::~string((string *)(this + 0x30));
  std::string::~string((string *)(this + 0x20));
  std::string::~string((string *)(this + 0x10));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


