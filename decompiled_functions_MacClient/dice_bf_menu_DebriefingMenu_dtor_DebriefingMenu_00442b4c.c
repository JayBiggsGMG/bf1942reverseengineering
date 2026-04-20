/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DebriefingMenu::~DebriefingMenu
 * Entry: 00442b4c
 * Naming: semantic
 */


/* dice::bf::menu::DebriefingMenu::~DebriefingMenu() */

void __thiscall dice::bf::menu::DebriefingMenu::~DebriefingMenu(DebriefingMenu *this)

{
  *(undefined ***)this = &PTR__DebriefingMenu_0092ae60;
  std::wstring::~wstring((wstring *)(this + 0x1c));
  std::wstring::~wstring((wstring *)(this + 0xc));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


