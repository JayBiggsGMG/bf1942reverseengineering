// Original: bindKeyToConsoleScript
// Cleaned: bindKeyToConsoleScript
// Address: 0x083F4E00


/* dice::ref2::io::OldConsole::bindKeyToConsoleScript(int, std::string const&) */

bool dice::ref2::io::OldConsole::bindKeyToConsoleScript(int param_1,string *param_2)

{
  if (param_2 + -1 < (string *)0xc) {
    std::string::assign((string *)(param_1 + 0x184 + (int)param_2 * 4));
  }
  return param_2 + -1 < (string *)0xc;
}

