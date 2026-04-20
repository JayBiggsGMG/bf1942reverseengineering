// Original: bindKeyToConsoleScript
// Cleaned: bindKeyToConsoleScript
// Address: 0x08350FB0


/* dice::ref2::console::InteractiveConsole::bindKeyToConsoleScript(int, std::string const&) */

bool dice::ref2::console::InteractiveConsole::bindKeyToConsoleScript(int param_1,string *param_2)

{
  if (param_2 + -1 < (string *)0xc) {
    std::string::assign((string *)(param_1 + 0x174 + (int)param_2 * 4));
  }
  return param_2 + -1 < (string *)0xc;
}

