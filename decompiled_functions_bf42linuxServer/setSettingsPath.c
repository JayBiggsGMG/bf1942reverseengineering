// Original: setSettingsPath
// Cleaned: setSettingsPath
// Address: 0x080CF960


/* dice::bf::Setup::setSettingsPath(std::string) */

void dice::bf::Setup::setSettingsPath(int param_1)

{
  if (*(char *)(param_1 + 0x3b4) != '\0') {
    return;
  }
  std::string::assign((string *)(param_1 + 0x3e0));
  return;
}

