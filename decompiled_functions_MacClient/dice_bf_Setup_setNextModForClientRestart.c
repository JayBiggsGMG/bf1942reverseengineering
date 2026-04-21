/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setNextModForClientRestart
 * Entry: 005e4390
 * Naming: semantic
 */


/* dice::bf::Setup::setNextModForClientRestart(std::string const&) */

void __thiscall dice::bf::Setup::setNextModForClientRestart(Setup *this,string *param_1)

{
  std::string::assign((string *)(this + 0x200),param_1);
  return;
}


