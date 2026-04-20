/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setCustomGameVersion
 * Entry: 005e00d0
 * Naming: semantic
 */


/* dice::bf::Setup::setCustomGameVersion(std::string) */

void __thiscall dice::bf::Setup::setCustomGameVersion(Setup *this,string *param_2)

{
  std::string::assign((string *)(this + 0x528),param_2);
  return;
}


