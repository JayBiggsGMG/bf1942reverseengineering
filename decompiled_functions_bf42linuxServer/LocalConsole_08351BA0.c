// Original: ~LocalConsole
// Cleaned: LocalConsole
// Address: 0x08351BA0


/* dice::ref2::console::LocalConsole::~LocalConsole() */

void __thiscall dice::ref2::console::LocalConsole::~LocalConsole(LocalConsole *this)

{
  *(undefined ***)this = &PTR_connect_086ef088;
  Parser::~Parser((Parser *)(this + 4));
  operator_delete(this);
  return;
}

