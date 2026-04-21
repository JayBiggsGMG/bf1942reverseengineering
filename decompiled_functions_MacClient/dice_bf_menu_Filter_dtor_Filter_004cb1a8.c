/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::~Filter
 * Entry: 004cb1a8
 * Naming: semantic
 */


/* dice::bf::menu::Filter::~Filter() */

void __thiscall dice::bf::menu::Filter::~Filter(Filter *this)

{
  *(undefined ***)this = &PTR__Filter_0092b690;
  std::string::~string((string *)(this + 0xec));
  std::string::~string((string *)(this + 0xe0));
  std::string::~string((string *)(this + 0xd4));
  std::string::~string((string *)(this + 200));
  std::string::~string((string *)(this + 0xbc));
  std::string::~string((string *)(this + 0xa8));
  std::wstring::~wstring((wstring *)(this + 0x98));
  std::string::~string((string *)(this + 0x8c));
  std::string::~string((string *)(this + 0x5c));
  std::string::~string((string *)(this + 0x4c));
  std::string::~string((string *)(this + 0x34));
  std::string::~string((string *)(this + 0x1c));
  std::string::~string((string *)(this + 0xc));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


