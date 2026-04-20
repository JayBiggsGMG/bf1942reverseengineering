/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setCustomGameInfo
 * Entry: 005e0128
 * Naming: semantic
 */


/* dice::bf::Setup::setCustomGameInfo(std::string) */

void __thiscall dice::bf::Setup::setCustomGameInfo(Setup *this,string *param_2)

{
  std::string::assign((string *)(this + 0x540),param_2);
  return;
}


