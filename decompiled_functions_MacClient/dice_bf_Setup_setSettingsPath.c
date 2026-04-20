/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setSettingsPath
 * Entry: 005df9e4
 * Naming: semantic
 */


/* dice::bf::Setup::setSettingsPath(std::string) */

void __thiscall dice::bf::Setup::setSettingsPath(Setup *this,string *param_2)

{
  if (this[0x568] == (Setup)0x0) {
    std::string::assign((string *)(this + 0x5ac),param_2);
  }
  return;
}


