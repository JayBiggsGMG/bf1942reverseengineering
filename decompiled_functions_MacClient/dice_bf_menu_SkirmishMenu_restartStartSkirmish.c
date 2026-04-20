/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::restartStartSkirmish
 * Entry: 004ca2c0
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::restartStartSkirmish() */

void __thiscall dice::bf::menu::SkirmishMenu::restartStartSkirmish(SkirmishMenu *this)

{
  char cVar1;
  int iVar2;
  SkirmishMenu *pSStack00000018;
  int *local_16c;
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  wstring awStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  pSStack00000018 = this;
  if (*(char *)(setup + 0x9c) != '\0') {
    initSkirmish(this);
  }
  GeneralOptions::loadGeneralOptions(*(GeneralOptions **)(menuManager + 0xc));
  iVar2 = 0;
  local_16c = (int *)levelManager[4];
  while( true ) {
    if (local_16c == levelManager + 3) break;
    iVar2 = local_16c[2];
    Level::getFilename();
    cVar1 = std::operator==(asStack_b8,ZEXT48(pSStack00000018) + 0x1c);
    std::string::~string(asStack_b8);
    if (cVar1 != '\0') break;
    local_16c = (int *)local_16c[1];
  }
  if (iVar2 != 0) {
    *levelManager = iVar2;
    Level::getDirectory();
    Level::getFilename();
    std::operator+(asStack_94,asStack_ac,asStack_a0);
    std::operator+(asStack_88,(char *)asStack_94);
    std::string::assign((string *)(setup + 0x1c0),asStack_88);
    std::string::~string(asStack_88);
    std::string::~string(asStack_94);
    std::string::~string(asStack_a0);
    std::string::~string(asStack_ac);
    Level::getName();
    std::string::assign((string *)(bfMenu + 0x130),asStack_7c);
    std::string::~string(asStack_7c);
    *(undefined4 *)(bfMenu + 0xf0) = 3;
    *(undefined4 *)(bfMenu + 0x4c8) = 0;
    *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x3c) = 1;
    Level::getFilename();
    BfLoadMenu::getLoadText(awStack_64,*(undefined4 *)(menuManager + 0x38),asStack_70);
    BfLoadMenu::setLoadText(*(BfLoadMenu **)(menuManager + 0x38),awStack_64);
    std::wstring::~wstring(awStack_64);
    std::string::~string(asStack_70);
    *(undefined4 *)(*(int *)(menuManager + 0x38) + 0x60) = 2;
    std::string::string(asStack_58,"LOADING_PRESS_ESCAPE_TO_CANCEL");
    ref2::Locale::getWideLocale(asStack_4c);
    BfLoadMenu::setEscapeToCancel(*(BfLoadMenu **)(menuManager + 0x38),asStack_4c);
    std::wstring::~wstring((wstring *)asStack_4c);
    std::string::~string(asStack_58);
    continueStartSkirmish(pSStack00000018);
  }
  return;
}


