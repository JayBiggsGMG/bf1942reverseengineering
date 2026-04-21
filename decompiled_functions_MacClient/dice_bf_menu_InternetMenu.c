/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::InternetMenu
 * Entry: 004b6f78
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::InternetMenu(dice::bf::menu::ServerInfo*) */

void __thiscall dice::bf::menu::InternetMenu::InternetMenu(InternetMenu *this,ServerInfo *param_1)

{
  uint uVar1;
  ServerInfo *pSStack0000001c;
  
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__InternetMenu_0092b500;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(float *)(this + 0x10) = 0.0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (InternetMenu)0x0;
  pSStack0000001c = param_1;
  std::string::string((string *)(this + 0x24));
  std::string::string((string *)(this + 0x30));
  std::string::string((string *)(this + 0x3c));
  std::string::string((string *)(this + 0x4c));
  std::string::string((string *)(this + 0x58));
  std::string::string((string *)(this + 100));
  std::string::string((string *)(this + 0x70));
  std::string::string((string *)(this + 0x7c));
  std::string::string((string *)(this + 0x88));
  std::string::string((string *)(this + 0x94));
  std::string::string((string *)(this + 0xa0));
  std::string::string((string *)(this + 0xac));
  std::string::string((string *)(this + 0xb8));
  std::string::string((string *)(this + 0xc4));
  std::string::string((string *)(this + 0xd0));
  std::string::string((string *)(this + 0xdc));
  std::string::string((string *)(this + 0xe8));
  std::string::string((string *)(this + 0xf4));
  std::string::string((string *)(this + 0x100));
  std::string::string((string *)(this + 0x10c));
  std::string::string((string *)(this + 0x118));
  std::string::string((string *)(this + 0x128),"");
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined **)(this + 0x138) = &DAT_000038e7;
  this[0x13c] = (InternetMenu)0x0;
  this[0x13d] = (InternetMenu)0x0;
  *(float *)(this + 0x140) = 0.0;
  this[0x144] = (InternetMenu)0x0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x148) = 0;
  }
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x154) = 0;
  }
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x160));
  this[0x16c] = (InternetMenu)0x0;
  this[0x16d] = (InternetMenu)0x1;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(InternetMenu **)(this + 0x178) = this + 0x174;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(InternetMenu **)(this + 0x184) = this + 0x180;
  this[0x188] = (InternetMenu)0x0;
  this[0x189] = (InternetMenu)0x0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  this[0x198] = (InternetMenu)0x0;
  this[0x199] = (InternetMenu)0x0;
  *(float *)(this + 0x19c) = 0.1;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(float *)(this + 0x1a4) = 0.1;
  this[0x1a8] = (InternetMenu)0x0;
  this[0x1a9] = (InternetMenu)0x0;
  *(ServerInfo **)(this + 8) = pSStack0000001c;
  return;
}


