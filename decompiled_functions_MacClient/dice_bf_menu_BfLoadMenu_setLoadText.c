/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::setLoadText
 * Entry: 004c5344
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::setLoadText(std::wstring) */

void __thiscall dice::bf::menu::BfLoadMenu::setLoadText(BfLoadMenu *this,wstring *param_2)

{
  RenderSetup *pRVar1;
  ulong uVar2;
  int iVar3;
  menu amStack_6c [12];
  string asStack_60 [12];
  menu amStack_54 [84];
  
  while( true ) {
    iVar3 = std::wstring::find(param_2,L"",0);
    if (iVar3 == -1) break;
    uVar2 = std::wstring::find_first_of(param_2,L"",0);
    std::wstring::replace(param_2,uVar2,1,L"");
  }
  menu::set(amStack_6c,*(Ref2System **)(this + 4),*(WstringData **)(this + 0x4c),param_2);
  std::wstring::assign((wstring *)(this + 0x40),(wstring *)amStack_6c);
  std::wstring::~wstring((wstring *)amStack_6c);
  Level::getLoadPicture();
  menu::set(amStack_54,*(Ref2System **)(this + 4),*(StringData **)(this + 0x70),asStack_60);
  std::string::assign((string *)(this + 100),(string *)amStack_54);
  std::string::~string((string *)amStack_54);
  std::string::~string(asStack_60);
  *(undefined4 *)(this + 0x60) = 6;
  pRVar1 = *(RenderSetup **)(setup + 0x21c);
  if (pRVar1 != (RenderSetup *)0x0) {
    RenderSetup::enableLoadScreen(pRVar1,0);
    RenderSetup::enableLoadScreen(pRVar1,1);
  }
  return;
}


