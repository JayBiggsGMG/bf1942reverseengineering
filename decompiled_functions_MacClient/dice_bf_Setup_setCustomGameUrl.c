/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setCustomGameUrl
 * Entry: 005e00fc
 * Naming: semantic
 */


/* dice::bf::Setup::setCustomGameUrl(std::string) */

void __thiscall dice::bf::Setup::setCustomGameUrl(Setup *this,string *param_2)

{
  std::string::assign((string *)(this + 0x534),param_2);
  return;
}


