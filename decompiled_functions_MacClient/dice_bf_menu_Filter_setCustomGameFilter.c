/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::setCustomGameFilter
 * Entry: 004d0bf4
 * Naming: semantic
 */


/* dice::bf::menu::Filter::setCustomGameFilter(std::string) */

void __thiscall dice::bf::menu::Filter::setCustomGameFilter(Filter *this,undefined8 param_2)

{
  char cVar2;
  int iVar1;
  longlong lVar3;
  string asStack_40 [12];
  wstring awStack_34 [12];
  menu amStack_28 [40];
  
  lVar3 = 0;
  while( true ) {
    iVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x88));
    if (iVar1 <= (int)lVar3) {
      return;
    }
    meme::BfListBoxData::getCellData((int)asStack_40,*(int *)(this + 0x88));
    cVar2 = std::operator==(asStack_40,param_2);
    std::string::~string(asStack_40);
    if (cVar2 != '\0') break;
    lVar3 = lVar3 + 1;
  }
  (**(code **)(**(int **)(this + 0x88) + 0x74))(*(int **)(this + 0x88),lVar3);
  std::string::assign((string *)(this + 0x8c),(string *)param_2);
  meme::BfListBoxData::getWCellData((int)awStack_34,*(int *)(this + 0x88));
  menu::set(amStack_28,*(Ref2System **)(this + 4),*(WstringData **)(this + 0xa4),awStack_34);
  std::wstring::assign((wstring *)(this + 0x98),(wstring *)amStack_28);
  std::wstring::~wstring((wstring *)amStack_28);
  std::wstring::~wstring(awStack_34);
  return;
}


