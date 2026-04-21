/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::~SkirmishMenu
 * Entry: 004c7f38
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::~SkirmishMenu() */

void __thiscall dice::bf::menu::SkirmishMenu::~SkirmishMenu(SkirmishMenu *this)

{
  *(undefined ***)this = &PTR__SkirmishMenu_0092b648;
  std::string::~string((string *)(this + 0x28));
  std::string::~string((string *)(this + 0x1c));
  std::string::~string((string *)(this + 0xc));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


