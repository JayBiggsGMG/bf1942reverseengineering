/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setRemoteConsoleCurrentLine
 * Entry: 008c4b40
 * Naming: semantic
 */


/* dice::bf::Setup::setRemoteConsoleCurrentLine(std::string) */

void __thiscall dice::bf::Setup::setRemoteConsoleCurrentLine(Setup *this,string *param_2)

{
  this[0x618] = (Setup)0x1;
  std::string::operator=((string *)(this + 0x60c),param_2);
  return;
}


