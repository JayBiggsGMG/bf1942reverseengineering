/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::enableRemoteAdmin
 * Entry: 0055322c
 * Naming: semantic
 */


/* dice::bf::Game::enableRemoteAdmin(std::string const&) */

bool __thiscall dice::bf::Game::enableRemoteAdmin(Game *this,string *param_1)

{
  ulonglong uVar1;
  string asStack_20 [32];
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 < 9) {
    std::string::assign((string *)(this + 0x90),param_1);
    this[0x9c] = (Game)0x1;
    std::string::string(asStack_20,param_1);
    Setup::setAdminEnableRemoteAdminPassword(setup,asStack_20);
    std::string::~string(asStack_20);
    setup[0x4cc] = (Setup)0x1;
  }
  return uVar1 < 9;
}


