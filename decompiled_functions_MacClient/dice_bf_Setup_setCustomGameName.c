/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setCustomGameName
 * Entry: 005e00a4
 * Naming: semantic
 */


/* dice::bf::Setup::setCustomGameName(std::string) */

void __thiscall dice::bf::Setup::setCustomGameName(Setup *this,string *param_2)

{
  std::string::assign((string *)(this + 0x510),param_2);
  return;
}


