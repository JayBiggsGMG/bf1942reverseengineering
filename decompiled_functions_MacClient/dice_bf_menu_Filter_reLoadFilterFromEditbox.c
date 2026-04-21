/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::reLoadFilterFromEditbox
 * Entry: 004cfa2c
 * Naming: semantic
 */


/* dice::bf::menu::Filter::reLoadFilterFromEditbox() */

void __thiscall dice::bf::menu::Filter::reLoadFilterFromEditbox(Filter *this)

{
  menu amStack_50 [12];
  menu amStack_44 [12];
  menu amStack_38 [12];
  menu amStack_2c [12];
  menu amStack_20 [32];
  
  get(amStack_50,*(Ref2System **)(this + 4),*(Data **)(this + 0x18));
  std::string::assign((string *)(this + 0xc),(string *)amStack_50);
  std::string::~string((string *)amStack_50);
  get(amStack_44,*(Ref2System **)(this + 4),*(Data **)(this + 0x28));
  std::string::assign((string *)(this + 0x1c),(string *)amStack_44);
  std::string::~string((string *)amStack_44);
  get(amStack_38,*(Ref2System **)(this + 4),*(Data **)(this + 0x40));
  std::string::assign((string *)(this + 0x34),(string *)amStack_38);
  std::string::~string((string *)amStack_38);
  get(amStack_2c,*(Ref2System **)(this + 4),*(Data **)(this + 0x58));
  std::string::assign((string *)(this + 0x4c),(string *)amStack_2c);
  std::string::~string((string *)amStack_2c);
  get(amStack_20,*(Ref2System **)(this + 4),*(Data **)(this + 0x68));
  std::string::assign((string *)(this + 0x5c),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  return;
}


