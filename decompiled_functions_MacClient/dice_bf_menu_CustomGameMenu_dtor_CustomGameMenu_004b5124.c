/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CustomGameMenu::~CustomGameMenu
 * Entry: 004b5124
 * Naming: semantic
 */


/* dice::bf::menu::CustomGameMenu::~CustomGameMenu() */

void __thiscall dice::bf::menu::CustomGameMenu::~CustomGameMenu(CustomGameMenu *this)

{
  *(undefined ***)this = &PTR__CustomGameMenu_0092b410;
  std::string::~string((string *)(this + 0x18));
  std::wstring::~wstring((wstring *)(this + 8));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


