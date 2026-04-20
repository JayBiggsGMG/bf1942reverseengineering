/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setAdminEnableRemoteAdminPassword
 * Entry: 008c2d44
 * Naming: semantic
 */


/* dice::bf::Setup::setAdminEnableRemoteAdminPassword(std::string) */

void __thiscall dice::bf::Setup::setAdminEnableRemoteAdminPassword(Setup *this,string *param_2)

{
  std::string::assign((string *)(this + 0x4d0),param_2);
  return;
}


