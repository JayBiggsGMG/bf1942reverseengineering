/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::selectCustomGameFilter
 * Entry: 004d09a8
 * Naming: semantic
 */


/* dice::bf::menu::Filter::selectCustomGameFilter() */

undefined8 __thiscall dice::bf::menu::Filter::selectCustomGameFilter(Filter *this)

{
  wstring awStack_40 [12];
  menu amStack_34 [12];
  string asStack_28 [40];
  
  meme::BfListBoxData::getWActiveCellData((int)awStack_40);
  menu::set(amStack_34,*(Ref2System **)(this + 4),*(WstringData **)(this + 0xa4),awStack_40);
  std::wstring::assign((wstring *)(this + 0x98),(wstring *)amStack_34);
  std::wstring::~wstring((wstring *)amStack_34);
  std::wstring::~wstring(awStack_40);
  meme::BfListBoxData::getActiveCellData((int)asStack_28);
  std::string::assign((string *)(this + 0x8c),asStack_28);
  std::string::~string(asStack_28);
  return 1;
}


