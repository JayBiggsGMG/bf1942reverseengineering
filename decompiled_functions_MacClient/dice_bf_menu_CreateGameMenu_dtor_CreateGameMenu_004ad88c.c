/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::~CreateGameMenu
 * Entry: 004ad88c
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::~CreateGameMenu() */

void __thiscall dice::bf::menu::CreateGameMenu::~CreateGameMenu(CreateGameMenu *this)

{
  *(undefined ***)this = &PTR__CreateGameMenu_0092b3c0;
  std::string::~string((string *)(this + 0x94));
  std::string::~string((string *)(this + 0x44));
  std::string::~string((string *)(this + 0x18));
  std::string::~string((string *)(this + 8));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


