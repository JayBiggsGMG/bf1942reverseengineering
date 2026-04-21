/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::~BriefingMenu
 * Entry: 0043ffac
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::~BriefingMenu() */

void __thiscall dice::bf::menu::BriefingMenu::~BriefingMenu(BriefingMenu *this)

{
  *(undefined ***)this = &PTR__BriefingMenu_0092ae38;
  std::string::~string((string *)(this + 0x1ac));
  std::wstring::~wstring((wstring *)(this + 0x19c));
  std::wstring::~wstring((wstring *)(this + 0x18c));
  std::wstring::~wstring((wstring *)(this + 0x17c));
  ___cxa_vec_cleanup((longlong)(int)this + 0xd8,10,0xc,std::string::~string);
  ___cxa_vec_cleanup((longlong)(int)this + 0x38,10,0xc,std::wstring::~wstring);
  std::wstring::~wstring((wstring *)(this + 0x28));
  std::wstring::~wstring((wstring *)(this + 0x18));
  std::wstring::~wstring((wstring *)(this + 8));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


