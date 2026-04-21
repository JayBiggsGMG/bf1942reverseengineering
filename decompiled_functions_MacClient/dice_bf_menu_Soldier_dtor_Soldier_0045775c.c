/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Soldier::~Soldier
 * Entry: 0045775c
 * Naming: semantic
 */


/* dice::bf::menu::Soldier::~Soldier() */

void __thiscall dice::bf::menu::Soldier::~Soldier(Soldier *this)

{
  *(undefined ***)this = &PTR__Soldier_0092af60;
  std::string::~string((string *)(this + 0x54));
  std::string::~string((string *)(this + 0x44));
  std::string::~string((string *)(this + 0x34));
  std::string::~string((string *)(this + 0x24));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


