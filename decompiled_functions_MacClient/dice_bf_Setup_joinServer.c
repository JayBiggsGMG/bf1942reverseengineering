/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::joinServer
 * Entry: 008c4f98
 * Naming: semantic
 */


/* dice::bf::Setup::joinServer(std::string, __bool8) */

void __thiscall dice::bf::Setup::joinServer(Setup *this,string *param_2,Setup param_3)

{
  std::string::operator=((string *)(this + 0x70),param_2);
  this[0x6c] = (Setup)0x1;
  this[0x6d] = param_3;
  return;
}


