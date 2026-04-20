/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::~Scoreboard
 * Entry: 00450a4c
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::~Scoreboard() */

void __thiscall dice::bf::menu::Scoreboard::~Scoreboard(Scoreboard *this)

{
  *(undefined ***)this = &PTR__Scoreboard_0092af40;
  std::wstring::~wstring((wstring *)(this + 0x9c));
  std::string::~string((string *)(this + 0x8c));
  std::string::~string((string *)(this + 0x7c));
  std::string::~string((string *)(this + 0x6c));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


