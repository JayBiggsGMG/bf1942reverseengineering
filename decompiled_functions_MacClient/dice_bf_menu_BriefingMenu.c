/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::BriefingMenu
 * Entry: 0043fd40
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::BriefingMenu() */

void __thiscall dice::bf::menu::BriefingMenu::BriefingMenu(BriefingMenu *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__BriefingMenu_0092ae38;
  *(undefined4 *)(this + 4) = 0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 8) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x18) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x28) = 0;
  }
  ___cxa_vec_ctor((longlong)(int)this + 0x38,10,0xc,std::wstring::wstring,std::wstring::~wstring);
  ___cxa_vec_ctor((longlong)(int)this + 0xd8,10,0xc,std::string::string,std::string::~string);
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x17c) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x18c) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x19c) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x1ac) = 0;
  }
  return;
}


