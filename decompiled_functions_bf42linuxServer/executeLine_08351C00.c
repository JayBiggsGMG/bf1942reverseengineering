// Original: executeLine
// Cleaned: executeLine
// Address: 0x08351C00


/* dice::ref2::console::LocalConsole::executeLine(std::string const&, std::string&) */

void __regparm1 dice::ref2::console::LocalConsole::executeLine(string *param_1,string *param_2)

{
  Parser::handleCommand(param_2 + 4);
  return;
}

