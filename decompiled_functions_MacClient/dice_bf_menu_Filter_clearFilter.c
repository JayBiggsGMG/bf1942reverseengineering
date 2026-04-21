/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::clearFilter
 * Entry: 004cfb08
 * Naming: semantic
 */


/* dice::bf::menu::Filter::clearFilter() */

undefined8 __thiscall dice::bf::menu::Filter::clearFilter(Filter *this)

{
  string *psVar1;
  string asStack_d8 [12];
  menu amStack_cc [12];
  string asStack_c0 [12];
  menu amStack_b4 [12];
  string asStack_a8 [12];
  menu amStack_9c [12];
  string asStack_90 [12];
  menu amStack_84 [12];
  string asStack_78 [12];
  menu amStack_6c [12];
  wstring awStack_60 [12];
  menu amStack_54 [84];
  
  std::string::assign((string *)(this + 0x8c),"");
  std::string::string(asStack_d8,"");
  menu::set(amStack_cc,*(Ref2System **)(this + 4),*(StringData **)(this + 0x18),asStack_d8);
  std::string::assign((string *)(this + 0xc),(string *)amStack_cc);
  std::string::~string((string *)amStack_cc);
  std::string::~string(asStack_d8);
  std::string::string(asStack_c0,"");
  menu::set(amStack_b4,*(Ref2System **)(this + 4),*(StringData **)(this + 0x28),asStack_c0);
  std::string::assign((string *)(this + 0x1c),(string *)amStack_b4);
  std::string::~string((string *)amStack_b4);
  std::string::~string(asStack_c0);
  std::string::string(asStack_a8,"");
  menu::set(amStack_9c,*(Ref2System **)(this + 4),*(StringData **)(this + 0x40),asStack_a8);
  std::string::assign((string *)(this + 0x34),(string *)amStack_9c);
  std::string::~string((string *)amStack_9c);
  std::string::~string(asStack_a8);
  std::string::string(asStack_90,"");
  menu::set(amStack_84,*(Ref2System **)(this + 4),*(StringData **)(this + 0x58),asStack_90);
  std::string::assign((string *)(this + 0x4c),(string *)amStack_84);
  std::string::~string((string *)amStack_84);
  std::string::~string(asStack_90);
  std::string::string(asStack_78,"");
  menu::set(amStack_6c,*(Ref2System **)(this + 4),*(StringData **)(this + 0x68),asStack_78);
  std::string::assign((string *)(this + 0x5c),(string *)amStack_6c);
  std::string::~string((string *)amStack_6c);
  std::string::~string(asStack_78);
  this[0x80] = (Filter)0x0;
  this[0x81] = (Filter)0x0;
  this[0x82] = (Filter)0x0;
  this[0x83] = (Filter)0x0;
  this[0x84] = (Filter)0x0;
  this[0x85] = (Filter)0x0;
  this[0x86] = (Filter)0x0;
  (**(code **)(**(int **)(this + 0x88) + 0x74))(*(int **)(this + 0x88),0);
  meme::BfListBoxData::getWCellData((int)awStack_60,*(int *)(this + 0x88));
  menu::set(amStack_54,*(Ref2System **)(this + 4),*(WstringData **)(this + 0xa4),awStack_60);
  std::wstring::assign((wstring *)(this + 0x98),(wstring *)amStack_54);
  std::wstring::~wstring((wstring *)amStack_54);
  std::wstring::~wstring(awStack_60);
  std::string::assign((string *)(this + 0xa8),"");
  this[0xba] = (Filter)0x0;
  this[0xb9] = (Filter)0x0;
  this[0xb8] = (Filter)0x0;
  this[0xb7] = (Filter)0x0;
  this[0xb6] = (Filter)0x0;
  this[0xb5] = (Filter)0x0;
  this[0xb4] = (Filter)0x0;
  psVar1 = (string *)std::string::assign((string *)(this + 0xec),"");
  psVar1 = (string *)std::string::assign((string *)(this + 0xe0),psVar1);
  psVar1 = (string *)std::string::assign((string *)(this + 0xd4),psVar1);
  psVar1 = (string *)std::string::assign((string *)(this + 200),psVar1);
  std::string::assign((string *)(this + 0xbc),psVar1);
  saveFilter(this);
  return 1;
}


