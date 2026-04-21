/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::OldConsole::setWorkingPath
 * Entry: 00852aac
 * Naming: semantic
 */


/* dice::ref2::io::OldConsole::setWorkingPath(std::string const&) */

void __thiscall dice::ref2::io::OldConsole::setWorkingPath(OldConsole *this,string *param_1)

{
  std::string::assign((string *)(this + 0x164),param_1);
  return;
}


