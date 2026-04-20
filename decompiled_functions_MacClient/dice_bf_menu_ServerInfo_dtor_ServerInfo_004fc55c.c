/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::~ServerInfo
 * Entry: 004fc55c
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::~ServerInfo() */

void __thiscall dice::bf::menu::ServerInfo::~ServerInfo(ServerInfo *this)

{
  *(undefined ***)this = &PTR__ServerInfo_0092df88;
  std::wstring::~wstring((wstring *)(this + 0x70));
  std::string::~string((string *)(this + 0x60));
  std::string::~string((string *)(this + 0x50));
  std::string::~string((string *)(this + 0x24));
  std::string::~string((string *)(this + 0x18));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


