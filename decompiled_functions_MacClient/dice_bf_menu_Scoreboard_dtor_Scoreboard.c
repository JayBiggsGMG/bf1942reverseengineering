/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::~Scoreboard
 * Entry: 004509dc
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
  return;
}


