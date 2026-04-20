/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::~BfLoadMenu
 * Entry: 004c31ec
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::~BfLoadMenu() */

void __thiscall dice::bf::menu::BfLoadMenu::~BfLoadMenu(BfLoadMenu *this)

{
  *(undefined ***)this = &PTR__BfLoadMenu_0092b5b0;
  std::string::~string((string *)(this + 100));
  std::wstring::~wstring((wstring *)(this + 0x50));
  std::wstring::~wstring((wstring *)(this + 0x40));
  std::string::~string((string *)(this + 0xc));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


