/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::~CampaignMenu
 * Entry: 004a58c4
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::~CampaignMenu() */

void __thiscall dice::bf::menu::CampaignMenu::~CampaignMenu(CampaignMenu *this)

{
  *(undefined ***)this = &PTR__CampaignMenu_0092b330;
  std::string::~string((string *)(this + 0x60));
  std::wstring::~wstring((wstring *)(this + 0x1c));
  std::string::~string((string *)(this + 0xc));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


